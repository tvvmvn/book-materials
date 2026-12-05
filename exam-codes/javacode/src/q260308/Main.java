package q260308;

public class Main {
  public static void main(String[] args) {
    int[][] src = { { 5, 6 }, { 7 }, { 8, 9 } };
    int[][] dst = new int[3][];

    for (int i = 0; i < src.length; i++) {
      dst[i] = src[i];
    }

    src[0] = new int[] { 1, 2 };
    dst[2][1] = 4;

    System.out.println(src[2][1] + " 및 " + dst[0][0]);
  }
}
// 4 및 5