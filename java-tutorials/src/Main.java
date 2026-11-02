class Parent {
  static int n = 1;
  static void f() {
    System.out.println("parent f");
  }
}

class Child1 extends Parent {
  Child1() {
    System.out.println(n);
    f();
  }
}
class Child2 extends Parent {
  static int n = 2;
  
  Child2() {
    System.out.println(n);
    f();
  }

  static void f() {
    System.out.println("child f");
  }
}

public class Main {
  public static void main(String[] args) {
    new Child1();
    new Child2();
  }
}