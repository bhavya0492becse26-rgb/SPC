A corridor has N lamps numbered 1 to N, and all of them are OFF. N students walk through the corridor one after another.

Student i presses the switch of every lamp whose number is a multiple of i. Pressing a switch turns an OFF lamp ON and an ON lamp OFF. So student 1 presses every lamp, student 2 presses lamps 2, 4, 6, ..., student 3 presses lamps 3, 6, 9, ..., and so on.

After all N students have passed, find which lamps are ON. Solve it using loops only, without arrays.

  #include <stdio.h>

void findOnLamps(int N) {
    for (int lamp = 1; lamp <= N; lamp++) {
        int presses = 0;

        // Count how many students toggle this lamp
        for (int student = 1; student <= lamp; student++) {
            if (lamp % student == 0) {
                presses++;
            }
        }

        // Lamp starts OFF: odd presses = ON, even presses = OFF
        if (presses % 2 != 0) {
            printf("%d ", lamp);
        }
    }
    printf("\n");
}

int main() {
    findOnLamps(20);
    return 0;
}
