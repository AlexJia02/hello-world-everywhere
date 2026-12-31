"""An object-oriented version: encapsulate greeting behavior in an object."""

class Greeter:
    def greet(self, name: str) -> str:
        return f"Hello, {name}!"


def main() -> None:
    greeter = Greeter()
    print(greeter.greet("world"))


if __name__ == "__main__":
    main()
