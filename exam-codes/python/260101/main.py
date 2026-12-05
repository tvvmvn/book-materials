def stack(data):
  rows = [[v] for v in data]
  # rows: [[2], [4], [6], [8], [10]]
  view = rows[:]
  # view: [[2], [4], [6], [8], [10]]
  for i in range(2, len(view)):
    view[i] += view[i - 2]
  # view: [[2], [4], [6, 2], [8, 4], [10, 6, 2]]
  return sum(len(r) for r in rows), rows[-1]

total, last = stack([2, 4, 6, 8, 10])
print(total, last)

# 9 [10, 6, 2]