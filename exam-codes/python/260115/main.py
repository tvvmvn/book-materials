seq = list(range(3, 15))
# [3, 4, 5, ..., 14] 

for v in seq[-2::-3]:
  print(v, end='#')
print()

# 13#10#7#4#