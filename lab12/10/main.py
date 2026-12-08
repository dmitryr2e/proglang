import math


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


Rectangle.area = rect_area


class Segment:
    def __init__(self, p1, p2):
        self.p1 = p1
        self.p2 = p2

    def __str__(self):
        return f"Segment[{self.p1}, {self.p2}]"

    def length(self):
        return math.hypot(self.p2.x - self.p1.x, self.p2.y - self.p1.y)


if __name__ == "__main__":
    s = Segment(Point(0, 0), Point(3, 4))
    print("Segment test:", s, "length =", s.length())

    obj = Rectangle(Point(0, 4), Point(3, 0))
    print("\nBefore changing __class__:")
    print("type:", type(obj))
    print("str: ", obj)
    print("area:", obj.area())
    print("hasattr length:", hasattr(obj, "length"))

    obj.__class__ = Segment

    print("\nAfter obj.__class__ = Segment:")
    print("type:  ", type(obj))
    print("str:   ", obj)
    print("length:", obj.length())
    print("hasattr area:", hasattr(obj, "area"))
