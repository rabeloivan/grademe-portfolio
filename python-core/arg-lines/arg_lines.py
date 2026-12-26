import sys


def main():
    for pos, arg in enumerate(sys.argv):
        if pos == 0:
            continue

        print(f"{pos}: {arg}")


if __name__ == "__main__":
    main()
