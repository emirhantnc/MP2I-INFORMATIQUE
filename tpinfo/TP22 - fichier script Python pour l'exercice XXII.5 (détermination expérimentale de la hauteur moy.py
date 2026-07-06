import sys
from matplotlib import pyplot as plt

X = []
Y = []

for line in sys.stdin:
    x, y = map(float, line.rstrip().split())
    X.append(x)
    Y.append(y)

plt.semilogx(X, Y)
plt.xlabel("Number of elements")
plt.ylabel("Height")
plt.show()
