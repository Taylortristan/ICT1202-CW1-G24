Repository: https://github.com/Taylortristan/ICT1202-CW1-G24
Branch: main
Final tag: cw1-final
Commit ID: e8de924b8cc92190cb88cf7f233193c392c61798

ICT 1202 PROGRAMMING FUNDAMENTALS - COURSEWORK ONE
Tent and Chair Hire Calculator

Group number:     24 (Day cohort)
Case and version: Case 34, Version D
Problem:          Event and Venue Hire - tent and chair hire by quantity band,
                  plus transport by distance zone
Client:           A small events company

----------------------------------------------------------------------
GROUP MEMBERS
----------------------------------------------------------------------
Name:              Aeko Abadi
Reg. number:       VU-BCD-2607-1232-DAY
Role:              Group leader and repository manager, Coder
Git author name:   aeabadi (older commits) and Aeko Abadi (newer commits)
GitHub account:    Taylortristan
Personal test row: 2 (tests/row2_Aeko.png)

Name:              Tracey Kasemiire
Reg. number:       VU-BBC-2607-3265-DAY
Role:              Problem analyst, pseudocode writer
Git author name:   Tracey Kasemiire

Name:              Ddiba Keron
Reg. number:       VU-DIT-2607-1043-DAY
Role:              Flowchart designer
Git author name:   Keron Ddiba
Personal test row: 3 (tests/row3_keron.c.png)

Name:              Ssempila Arnold
Reg. number:       VU-BIT-2607-1064-DAY
Role:              <Arnold to confirm his role>
Git author name:   arnoldgizi57
Personal test row: 4 (tests/row4_<name>.png, still to be added)

Name:              Muyingo aldrine
Reg. number:       VU-BBC-2607-4768-DAY
Role:              Flowchart designer
Git author name    aldrine-muyingo 

Name:              Ssennono Vicent Magezi
Reg. number:       VU-BBC-2607-1541-DAY
Role:              Coder, pseudocode writer
Git author name:   SsennonoVicentMagezi

Name:              Ashaba Gillian
Reg. number:       VU-BIT-2607-1308-DAY
Role:              coder
Git author name    gillian-glitch
Personal test row  8 (tests/row8_Gillian.png)
>>>>>>> 8a72a8e7a5a8a85d5e584d4b5a149ea126ca333b

Name:              BillClinton Akandwanaho
Reg. number:       VU-BAE-2607-2323-DAY
Role:              Independent Tester & Documentation Reviewer
Git author name    cestclinton
Personal test row  3 (tests/row3_BILLCLINTON_AKANDWANAHO.png)

Name:              <member 8 full name>
Reg. number:       <member 8 registration number>
Role:              <member 8 role>

Name:              <member 8 full name>
Reg. number:       <member 8 registration number>
Role:              <member 8 role>

Name:              <member 9 full name>
Reg. number:       <member 9 registration number>
Role:              <member 9 role>


----------------------------------------------------------------------
WHAT THE PROGRAM DOES
----------------------------------------------------------------------
The program asks for the number of tents (0 to 20), the number of chairs
(0 to 1000) and the distance zone (1 = within town, 2 = up to 30 km,
3 = over 30 km). It works out the tent hire, the chair hire and the
transport charge, and prints a hire slip with the total in UGX.

Rates (UGX):
  Tents:      1 to 4 tents   120,000 per tent
              5 to 20 tents  100,000 per tent
  Chairs:     0 to 99        1,000 per chair
              100 to 299     800 per chair
              300 to 1000    600 per chair
  Transport:  Zone 1 50,000 / Zone 2 100,000 / Zone 3 180,000 (once per order)

The number of tents or chairs ordered sets the price of every tent or chair.
Impossible input is rejected with a message that names the wrong input, and
no slip is printed. This includes: tents outside 0 to 20, chairs outside
0 to 1000, a zone that is not 1, 2 or 3, letters instead of numbers, and an
order with 0 tents and 0 chairs.

----------------------------------------------------------------------
OUR OWN EXTENSIONS
----------------------------------------------------------------------
1. Receipt number: every slip shows a receipt number such as G24-689885,
   made from the last six digits of the clock time.
2. Rate lines: each line of the slip shows the quantity and the rate used,
   for example "(5 tents at 100000 each)", so the client can check the price.
3. Number check: if a user types letters instead of a whole number, the
   program rejects it with a clear message and does not crash.

----------------------------------------------------------------------
HOW TO COMPILE AND RUN
----------------------------------------------------------------------
Using Dev-C++ or Code::Blocks (GCC):
  1. Open src/cw1_g24.c.
  2. Choose Compile and Run (F11 in Dev-C++, F9 in Code::Blocks).
  3. Type the three values when asked, pressing Enter after each one.
  4. Press Enter at the end to close the window.

Using GCC on the command line:
  gcc src/cw1_g24.c -o cw1_g24
  cw1_g24

Example: type 4, 299 and 3. The slip shows tent hire 480000, chair hire
239200, transport 180000 and a total of 899200 UGX.

----------------------------------------------------------------------
CONTENTS OF THE ZIP
----------------------------------------------------------------------
src/cw1_g24.c              the program
analysis/analysis.txt      problem analysis: inputs, process and outputs
design/pseudocode.txt      pseudocode for the whole program
design/group24_flow_chart.c.drawio.pdf   flowchart for the whole program
tests/row0.png to row9.png one screenshot for each test row
tests/rowN_<name>.png      each member's personal test row
contributions/             one CONTRIBUTION_<name>.txt for every member
DESIGN_DECISIONS.txt       the design decision log
README.txt                 this file
