# Python: Demonstrating dynamic typing and scope

x = 10

def outer():
    y = 20
    def inner():
        nonlocal y
        y += 5
        return y
    return inner()

print("Result:", outer())
print("Global x:", x)
