a = [[1, 2], [3, 4]]
b = a[:]

print(a is b) #False
print(a[0] is b[0]) #True