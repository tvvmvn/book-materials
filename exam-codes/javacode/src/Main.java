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
    System.out.println(g(2.0));
  }
}
//fail