
import java.util.Scanner;

class Main {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int t = Integer.parseInt(sc.nextLine());

        for (int i = 0; i < t; i++) {

            String s = sc.nextLine();

            String[] words = s.split(" ");

            for (int j = 0; j < words.length; j++) {

                if (words[j].equals(words[j].toUpperCase())) {
                    continue;
                }

                words[j] = words[j].substring(0, 1).toUpperCase()
                         + words[j].substring(1).toLowerCase();
            }

            System.out.println(String.join(" ", words));
        }

        sc.close();
    }
}
