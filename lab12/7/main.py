class Point:
    def __init__(self, x=0, y=0):
        self.x = x
        self.y = y

    def __str__(self):
        return f"({self.x}, {self.y})"


if __name__ == "__main__":
    p1 = Point(2, 5)
    p2 = Point(-1, 3.5)

    print("p1 =", p1)
    print("p2 =", p2)
    print("p1.__dict__  =", p1.__dict__)
    print("p1.__class__ =", p1.__class__)

    p1.z = 10
    print("after p1.z = 10, p1.__dict__ =", p1.__dict__)
