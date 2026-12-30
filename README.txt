ICT 1202-CW1-G08

GROUP NUMBER: 08 (D-G08)
CASE: Case 8 - Mobile Money Charges
VERSION: B

GITHUB REPOSITORY:
https://github.com/nashitahm16-max/ICT1202-CW1-G08

FINAL TAG: [v1.0]
FINAL COMMIT ID: [d70fd9478badf6476e61cf089535dbab09eb8361
]

GROUP MEMBERS

1. Name: Nakintu Nashitah Mariam
   Registration Number: VU-BSF-2607-0304-DAY
   Role: Group Leader and Repository Manager

2. Name: Nassiwa Mellisa
   Registration Number: VU-BBC-2607-0806-DAY
   Role: Problem Analyst

3. Name: Given Brian Matata
   Registration Number: VU-BSF-2607-0120-DAY
   Role: Pseudo code Writer

4. Name: Jackson Milla Alison
   Registration Number: VU-BCS-2607-3889-DAY
   Role: Coder

5. Name: Namiiro Charlotte Tendo
   Registration Number: VU-BSF-2607-1011-DAY
   Role: Analyst
   Role: Additional Analyst

6. Name: Matsiko Derick
   Registration Number: VU-BSF-2607-2810-DAY
   Role: Documentation

7. Name: Mutagubya Keith
   Registration Number: VU-DIT-2607-2043-DAY
   Role: Additional analyst

8. Name: Kiggundu Charles Ryan
   Registration Number: VU-BSF-2607-2088-DAY
   Role: Additonal designer

9. Name: Omunyongor Emmanuel
   Registration Number: VU-BSF-2607-0843-DAY
   Role: Pseudo code Writer

10. Name: Parvin Nakirya
   Registration Number: VU-BSF-2607-5239-DAY
   Role: Additional problem analyst
11. Name: Isabirye Trevor Junade
   Registration Number: VU-BSF-2607-3785-DAY
   Role: Tester




PROGRAM DESCRIPTION
The program reads an amount to send (UGX 500 to 1,000,000) and the
receiving network, finds the send fee from the band table, and prints a
receipt showing the total paid by the sender.

FEE TABLE (UGX)
Amount band             Same network    Other network
500 - 5,000                      300              800
5,001 - 50,000                   700            1,500
50,001 - 250,000               1,200            2,500
250,001 - 1,000,000            2,000            4,000

PROGRAMMING LANGUAGE: C
COMPILER: GCC

HOW TO COMPILE AND RUN
From the project folder:

  Windows:
    gcc src/cw1_g08.c -o cw1_g08.exe
    .\cw1_g08.exe

  Linux or macOS:
    gcc src/cw1_g08.c -o cw1_g08
    ./cw1_g08

In Code::Blocks: open src/cw1_g08.c, then choose Build and run (F9).

HOW TO USE
1. Type the amount as a whole number, without commas, and press Enter.
2. Type 1 (same network) or 2 (other network) and press Enter.
Invalid input prints a REJECTED message and no slip.

FILE STRUCTURE
src/            Source code (cw1_g08.c)
analysis/       Input, process, output and rules
design/         Pseudocode and flowchart (flowchart_final.pdf)
tests/          Test record and screenshots
contributions/  Individual contribution statements

KNOWN LIMITATIONS
- A very large number such as 4294967796 can be wrongly accepted as 500.
- Network input "1 2" is accepted as 1.
- The receipt reference uses the time only, so it can repeat on another day.
See tests/TEST_RECORD.txt for details.

GROUP LEADER: Nakintu Nashitah Mariam

