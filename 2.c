// #include <stdio.h>
// #include <ctype.h>
// int main()
// {
//     int raqam, bir, on, yuz, juft = 0, toq = 0;
//     printf("raqamni kiriting: ");
//     scanf("%d", &raqam);
//     if (raqam >= 100 && raqam <= 999)
//     {
//         bir = raqam % 10;
//         on = raqam / 10 % 10;
//         yuz = raqam / 100;
//         if (bir % 2 == 0)
//         {
//             juft++;
//         }
//         else if (bir % 2 != 0)
//         {
//             toq++;
//         }
//         if (on % 2 == 0)
//         {
//             juft++;
//         }
//         else if (on % 2 != 0)
//         {
//             toq++;
//         }
//         if (yuz % 2 == 0)
//         {
//             juft++;
//         }
//         else if (yuz % 2 != 0)
//         {
//             toq++;
//         }
//         printf("Juft raqamlar: %d , ", juft);
//         printf("Toq raqamlar: %d", toq);
//     }
// }