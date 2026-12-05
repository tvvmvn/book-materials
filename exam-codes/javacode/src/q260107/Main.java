package q260107;

class Ops {
  int twice(int a) {
    return a * 2;
  }

  int diff(char a, char b) {
    return a - b;
  }
}

public class Main {
  public static void main(String[] args) {
    Ops op = new Ops();
    int x1 = op.twice(7);
    int x2 = op.diff('k', 'f');
    String s = "0";
    
    // 14 + (k - f) + 0 + (k - f) + 14 <==> k - f = -5
    System.out.println(x1 + x2 + s + x2 + x1);
  }
}
// 190514