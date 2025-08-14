def fact(n):
    if n <= 1:
        return n
    return n * fact(n-1)


def zeros(n):
    count = 0
    curr = fact(n)
    while curr % 10 == 0:
        count += 1
        curr //= 10
    return count
