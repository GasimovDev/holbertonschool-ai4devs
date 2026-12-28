#!/usr/bin/python3
"""Print the average grade of each student."""


def average_grade(student):
    """Return the average of a student's grades."""
    grades = student["grades"]
    if not grades:
        return 0.0
    return sum(grades) / len(grades)


def print_report(students):
    """Print one line per student."""
    for student in students:
        print("{}: {:.1f}".format(student["name"], average_grade(student)))


if __name__ == "__main__":
    print_report([
        {"name": "Aysel", "grades": [90, 85, 100]},
        {"name": "Murad", "grades": []},
        {"name": "Leyla", "grades": [70, 95]},
    ])
