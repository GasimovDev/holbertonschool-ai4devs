#!/usr/bin/python3
"""Smooth a list of sensor readings with a moving average."""


def moving_average(values, window):
    """Return the average of every group of `window` consecutive values."""
    averages = []
    for start in range(len(values) - window + 1):
        group = values[start:start + window]
        averages.append(sum(group) / window)
    return averages


if __name__ == "__main__":
    readings = [10, 20, 30, 40, 50]
    print("Readings:", readings)
    print("Moving average (3):", moving_average(readings, 3))
    print("Moving average (5):", moving_average(readings, 5))
