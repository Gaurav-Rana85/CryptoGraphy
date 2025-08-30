import java.util.Scanner;

public class AffineCipher {
    static int modInverse(int a, int m) {
        for (int i = 1; i < m; i++) {
            if ((a * i) % m == 1) return i;
        }
        return -1;
    }

    public static String encrypt(String text, int a, int b) {
        StringBuilder result = new StringBuilder();
        for (char c : text.toCharArray()) {
            if (Character.isLetter(c)) {
                char base = Character.isUpperCase(c) ? 'A' : 'a';
                int p = c - base;
                int enc = (a * p + b) % 26;
                result.append((char) (enc + base));
            } else {
                result.append(c);
            }
        }
        return result.toString();
    }

    public static String decrypt(String text, int a, int b) {
        StringBuilder result = new StringBuilder();
        int a_inv = modInverse(a, 26);
        for (char c : text.toCharArray()) {
            if (Character.isLetter(c)) {
                char base = Character.isUpperCase(c) ? 'A' : 'a';
                int enc = c - base;
                int dec = (a_inv * (enc - b + 26)) % 26;
                result.append((char) (dec + base));
            } else {
                result.append(c);
            }
        }
        return result.toString();
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter plaintext: ");
        String plaintext = sc.nextLine();
        System.out.print("Enter key a: ");
        int a = sc.nextInt();
        System.out.print("Enter key b: ");
        int b = sc.nextInt();

        String encrypted = encrypt(plaintext, a, b);
        String decrypted = decrypt(encrypted, a, b);

        System.out.println("Ciphertext: " + encrypted);
        System.out.println("Decrypted: " + decrypted);
        sc.close();
    }
}
