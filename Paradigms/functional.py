"""A functional-style version: compose a value, then pass it to an effect."""

def greeting(name: str) -> str:
    return f"Hello, {name}!"


def main() -> None:
    print(greeting("world"))


if __name__ == "__main__":
    main()
