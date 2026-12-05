package q260204;

class Shape {
  int w;
  private int h;
  protected int d;

  void init(int w, int h, int d) {
    this.w = w;
    this.h = h;
    this.d = d;
  }

  int calc() {
    return w + h * d;
  }
}

class Box extends Shape {
  int calc() {
    return w * d - w;
  }
}

public class Main {
  public static void main(String[] args) {
    Shape s1 = new Shape();
    Shape s2 = new Box();
    
    s1.init(2, 4, 6);
    s2.init(5, 8, 9);
    
    System.out.print(s1.calc() + s2.calc());
  }
}
//66