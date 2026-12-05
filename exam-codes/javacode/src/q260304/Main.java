package q260304;

class Base {
  int v = 3;
  int get() { return v; }
}

class Derived extends Base {
  int v = 5;
  int get() { return v * super.v; }
}

public class Main {
  public static void main(String[] args) {
    Base obj = new Derived();
    System.out.println(obj.get() + obj.v);
  }
}
//18