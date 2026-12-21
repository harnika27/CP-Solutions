
import java.util.Scanner;

class Main {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        for (int i = 0; i < t; i++) {

            String s = sc.next();
            String guess = sc.next();

            String result = "";

            for (int j = 0; j < 5; j++) {

                if (s.charAt(j) == guess.charAt(j)) {
                    result = result + "G";
                }
                else {
                    result = result + "B";
                }
            }

            System.out.println(result);
        }

        sc.close();
    }
}
