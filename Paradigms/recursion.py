"""A deliberately simple recursive countdown before greeting."""

def count_down(number: int) -> None:
    if number <= 0:
        print("Hello, world!")
        return
    count_down(number - 1)


if __name__ == "__main__":
    count_down(3)
