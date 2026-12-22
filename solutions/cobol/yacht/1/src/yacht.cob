       IDENTIFICATION DIVISION.
       PROGRAM-ID. YACHT.
       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01  WS-RESULT      PIC S9(11)v9(7).
       01  WS-CATEGORY    PIC X(15).
       01  WS-DICE        PIC 9(5).
       01  WS-EDIT        PIC X(5).
       01  WS-COUNT       PIC 9.
       01  WS-INDEXES.
           05 WS-I        PIC 9.
           05 WS-J        PIC 9.
           05 WS-LIMIT    PIC 9.
       01  WS-AUX         PIC 9.
       01  WS-COUNT-2     PIC 9.

       PROCEDURE DIVISION.
       YACHT.
           MOVE 0 TO WS-RESULT.
           MOVE 0 TO WS-COUNT.
           MOVE 0 TO WS-COUNT-2.
           MOVE 0 TO WS-AUX.

           MOVE WS-DICE TO WS-EDIT.

           PERFORM VARYING WS-I FROM 1 BY 1 UNTIL WS-I >= 5
              COMPUTE WS-LIMIT = 5 - WS-I
              PERFORM VARYING WS-J FROM 1 BY 1 UNTIL WS-J > WS-LIMIT
                 IF WS-EDIT(WS-J:1) > WS-EDIT((WS-J + 1):1) THEN
                    MOVE WS-EDIT(WS-J:1) TO WS-AUX
                    MOVE WS-EDIT((WS-J + 1):1) TO WS-EDIT(WS-J:1)
                    MOVE WS-AUX TO WS-EDIT((WS-J + 1):1)
                 END-IF
              END-PERFORM
           END-PERFORM.

           EVALUATE WS-CATEGORY
              WHEN 'ones'
                 INSPECT WS-EDIT TALLYING WS-COUNT FOR ALL "1"
                 MOVE WS-COUNT TO WS-RESULT
              WHEN "twos"
                 INSPECT WS-EDIT TALLYING WS-COUNT FOR ALL "2"
                 COMPUTE WS-RESULT = WS-COUNT * 2
              WHEN "threes"
                 INSPECT WS-EDIT TALLYING WS-COUNT FOR ALL "3"
                 COMPUTE WS-RESULT = WS-COUNT * 3
              WHEN "fours"
                 INSPECT WS-EDIT TALLYING WS-COUNT FOR ALL "4"
                 COMPUTE WS-RESULT = WS-COUNT * 4
              WHEN "fives"
                 INSPECT WS-EDIT TALLYING WS-COUNT FOR ALL "5"
                 COMPUTE WS-RESULT = WS-COUNT * 5
              WHEN "sixes"
                 INSPECT WS-EDIT TALLYING WS-COUNT FOR ALL "6"
                 COMPUTE WS-RESULT = WS-COUNT * 6
              WHEN "full house"
                 PERFORM FULL-HOUSE
              WHEN "four of a kind"
                 PERFORM FOUR-OF-A-KIND
              WHEN "little straight"
                 IF WS-EDIT IS EQUAL TO "12345" THEN
                    MOVE 30 TO WS-RESULT
                 END-IF
              WHEN "big straight"
                 IF WS-EDIT IS EQUAL TO "23456" THEN
                    MOVE 30 TO WS-RESULT
                 END-IF
              WHEN "choice"
                 PERFORM CHOICE
              WHEN "yacht"
                 PERFORM YACHT-ONE

           END-EVALUATE.           
       
       FULL-HOUSE.
         IF WS-EDIT(1:1) NOT = WS-EDIT(5:1) THEN
            IF WS-EDIT(1:1) = WS-EDIT(3:1) THEN
               IF WS-EDIT(4:1) = WS-EDIT(5:1) THEN
                  COMPUTE WS-RESULT = FUNCTION NUMVAL(WS-EDIT(1:1)) * 3 + 
                     FUNCTION NUMVAL(WS-EDIT(5:1)) * 2
               END-IF
            ELSE
               IF WS-EDIT(1:1) = WS-EDIT(2:1) THEN 
                  IF WS-EDIT(3:1) = WS-EDIT(5:1) THEN
                     COMPUTE WS-RESULT = FUNCTION NUMVAL(WS-EDIT(1:1)) * 2 + 
                        FUNCTION NUMVAL(WS-EDIT(5:1)) * 3
                  END-IF
               END-IF
            END-IF
         END-IF.
       
       FOUR-OF-A-KIND.
           IF WS-EDIT(1:4) = "1111" OR 
              WS-EDIT(2:4) = "1111"
              MOVE 4 TO WS-RESULT
           ELSE
              IF WS-EDIT(1:4) = "2222" OR 
                 WS-EDIT(2:4) = "2222"
                 MOVE 8 TO WS-RESULT
              ELSE
                 IF WS-EDIT(1:4) = "3333" OR 
                    WS-EDIT(2:4) = "3333"              
                    MOVE 12 TO WS-RESULT
                 ELSE
                    IF WS-EDIT(1:4) = "4444" OR 
                       WS-EDIT(2:4) = "4444" 
                       MOVE 16 TO WS-RESULT
                    ELSE
                       IF WS-EDIT(1:4) = "5555" OR 
                          WS-EDIT(2:4) = "5555"
                          MOVE 20 TO WS-RESULT
                       ELSE
                          IF WS-EDIT(1:4) = "6666" OR 
                             WS-EDIT(2:4) = "6666"
                             MOVE 24 TO WS-RESULT   
                          END-IF
                       END-IF
                    END-IF
                 END-IF
              END-IF
           END-IF.

       CHOICE.
           PERFORM VARYING WS-I FROM 1 BY 1 UNTIL WS-I > 5
              COMPUTE WS-RESULT = WS-RESULT + FUNCTION NUMVAL(WS-EDIT(WS-I:1))
           END-PERFORM.

       YACHT-ONE.
          IF WS-EDIT = "11111" OR
             WS-EDIT = "22222" OR
             WS-EDIT = "33333" OR
             WS-EDIT = "44444" OR
             WS-EDIT = "55555" OR
             WS-EDIT = "66666" THEN
             MOVE 50 TO WS-RESULT
          ELSE
             MOVE 0 TO WS-RESULT
          END-IF.
                     
       END PROGRAM YACHT.
             
             
             
             
