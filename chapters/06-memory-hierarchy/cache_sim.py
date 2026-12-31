#!/usr/bin/env python3
"""A small set-associative cache simulator with LRU replacement."""
from __future__ import annotations
import argparse
from dataclasses import dataclass
@dataclass
class Line:
    tag: int
    last_used: int
def simulate(s: int, ways: int, b: int, addresses: list[int]) -> tuple[int, int, int]:
    if s < 0 or b < 0 or ways < 1:
        raise ValueError("s and b must be non-negative; E must be at least 1")
    set_count = 1 << s
    sets: list[list[Line]] = [[] for _ in range(set_count)]
    clock = hits = misses = evictions = 0
    for address in addresses:
        if address < 0: raise ValueError("addresses must be non-negative")
        clock += 1
        block_address = address >> b
        set_index = block_address & (set_count - 1)
        tag = block_address >> s
        cache_set = sets[set_index]
        line = next((x for x in cache_set if x.tag == tag), None)
        if line is not None:
            hits += 1
            line.last_used = clock
            outcome = "hit"
        else:
            misses += 1
            if len(cache_set) < ways:
                cache_set.append(Line(tag, clock))
                outcome = "miss"
            else:
                victim = min(cache_set, key=lambda x: x.last_used)
                cache_set.remove(victim)
                cache_set.append(Line(tag, clock))
                evictions += 1
                outcome = "miss eviction"
        print(f"address=0x{address:x} set={set_index} tag=0x{tag:x}: {outcome}")
    return hits, misses, evictions
def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("-s", type=int, required=True)
    parser.add_argument("-E", type=int, required=True)
    parser.add_argument("-b", type=int, required=True)
    parser.add_argument("addresses", nargs="+")
    args = parser.parse_args()
    addresses = [int(item, 0) for item in args.addresses]
    hits, misses, evictions = simulate(args.s, args.E, args.b, addresses)
    print(f"\nhits={hits} misses={misses} evictions={evictions}")
if __name__ == "__main__":
    main()
