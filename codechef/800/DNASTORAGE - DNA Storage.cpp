import java.util.Scanner;

class Main {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        for (int i = 0; i < t; i++) {

            int n = sc.nextInt();
            String s = sc.next();

            String result = "";

            for (int j = 0; j < n; j += 2) {

                String pair = s.substring(j, j + 2);

                if (pair.equals("00")) {
                    result += "A";
                }
                else if (pair.equals("01")) {
                    result += "T";
                }
                else if (pair.equals("10")) {
                    result += "C";
                }
                else {
                    result += "G";
                }
            }

            System.out.println(result);
        }

        sc.close();
    }
}