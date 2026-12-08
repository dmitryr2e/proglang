class Point:
    def __init__(self, x=0, y=0):
        self.x = x
        self.y = y

    def __str__(self):
        return f"({self.x}, {self.y})"


class Rectangle:
    def __init__(self, p1, p2):
        self.p1 = p1
        self.p2 = p2

    def __str__(self):
        return f"Rectangle[{self.p1}, {self.p2}]"


def rect_area(self):
    return abs(self.p2.x - self.p1.x) * abs(self.p2.y - self.p1.y)


if __name__ == "__main__":
    r = Rectangle(Point(1, 5), Point(6, 2))
    print(r)
    print("'area' in Rectangle.__dict__ before:", "area" in Rectangle.__dict__)

    Rectangle.area = rect_area

    print("'area' in Rectangle.__dict__ after: ", "area" in Rectangle.__dict__)
    print("r.area() =", r.area())
