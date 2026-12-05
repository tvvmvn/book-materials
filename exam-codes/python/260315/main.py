def h(acc=[2]):
  acc.append(acc[-1] * 2)
  return acc[-1]

print(min(h(), h()) - max(h(), h()))

# -28