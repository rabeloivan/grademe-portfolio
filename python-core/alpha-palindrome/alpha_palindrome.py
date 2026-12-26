def is_alpha_palindrome(text: str) -> bool:
    letters = []

    for char in text:
        if char.isalpha():
            letters.append(char.lower())

    if not letters:
        return False

    letters = "".join(letters)

    return letters == letters[::-1]
