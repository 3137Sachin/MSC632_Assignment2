def make_multiplier(x):
    def multiply(y):
        return x * y
    return multiply

my_multiplier = make_multiplier(10)
print(my_multiplier(5))


