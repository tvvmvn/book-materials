class Store:
  def __init__(self):
    self.items = [2, 4, 6, 8]

  def put(self, i, v):
    if 0 <= i < len(self.items):
      self.items[i] = v


class Shop(Store):
  def raise_all(self, d):
    for k in range(len(self.items)):
      self.items[k] += d

  def amount(self):
    return sum(self.items)


s = Shop()
s.put(1, 10)
s.put(4, 99)
s.raise_all(2)

print(s.amount())

# 34