class CodeBook:
  table = {
    "KOR": "Seoul",
    "JPN": "Osaka",
    "USA": "Boston",
    "ITA": "Milan"
  }

book = CodeBook()
out = ""

for code, city in book.table.items():
  out += city[-1] + code[0]

print(out, end="")

# lKaJnUnI%