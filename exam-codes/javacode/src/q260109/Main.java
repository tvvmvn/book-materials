package q260109;

class Printer {
  String show(Object v) {
    return "P";
  }

  String run() {
    return show(7) + show("x");
  }
}

class Laser extends Printer {
  String show(Object v) {
    return "L";
  }

  String show(Integer v) {
    return "I";
  }

  String show(String v) {
    return "S";
  }
}

public class Main {
  public static void main(String[] args) {
    Printer p = new Laser();
    
    System.out.println(p.run() + ((Laser) p).show("k"));
  }
}
//LLS