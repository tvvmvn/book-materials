package q260213;

class Base {
  private int x;

  Base(int x) {
    this.x = x;
  }

  void show() {
    System.out.print(x + "x");
  }
}

class Derived extends Base {
  private int y;

  Derived(int x, int y) {
    super(x * 2);
    this.y = y + x;
  }

  void show() {
    System.out.print(y + "y");
    super.show();
  }
}

public class Main {
  public static void main(String[] args) {
    Derived d = new Derived(7, 5);
    d.show();
  }
}
//12y14x%