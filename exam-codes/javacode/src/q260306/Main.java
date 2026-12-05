package q260306;

public class Main {
  static String g(Integer n) {
    if (n > 0) return "I" + (n + 1);
    return "I0";
  }

  static String g(Double n) {
    String s = null;
    if (n > 2) return "D" + n;
    return s.trim();
  }

  public static void main(String[] args) {
    try {
      System.out.println(g(2.0));
    } catch (Exception e) {
      System.out.println("fail");
    }
  }
}
//fail