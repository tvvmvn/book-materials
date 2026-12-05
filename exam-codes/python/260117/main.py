s = 'Blue Sky Note'
parts = []

# ['Blue', 'Sky', 'Note']
for t in s.split():
  parts.append(t)

# 'Blue-Sky-Note'
joined = '-'.join(parts)

res = ''.join(ch for ch in joined[::-1] if ch not in 'eou-')

print(res)

# tNykSlB