import java.util.Arrays;

public class Main {
    public static void main(String[] args) {
        Double[] a = {13.1, 1.0, 5.8, 13.2, 1.9, 12.6, 5.1, 1.32};

        Arrays.sort(a, (x, y) -> {
            int cmp = Double.compare(Math.floor(x), Math.floor(y));
            if (cmp != 0) {
                return cmp;
            }
            return Double.compare(y - Math.floor(y), x - Math.floor(x));
        });

        for (int i = 0; i < a.length; i++) {
            System.out.print(a[i] + (i + 1 < a.length ? "; " : "\n"));
        }
    }
}
