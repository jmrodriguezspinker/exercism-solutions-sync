       IDENTIFICATION DIVISION.
       PROGRAM-ID. LEAP.
       ENVIRONMENT DIVISION.
       DATA DIVISION.
       WORKING-STORAGE SECTION.
       01   WS-YEAR      PIC 9(4).
       01   WS-RESULT    PIC 9.
       PROCEDURE DIVISION.
          PERFORM LEAP.
          PERFORM LEAP-EXIT.          
          STOP RUN.
       
       LEAP.
         IF FUNCTION MOD (WS-YEAR, 4) = 0 THEN
            IF FUNCTION MOD(WS-YEAR, 100) = 0 THEN
               IF FUNCTION MOD (WS-YEAR, 400) = 0 THEN
                  MOVE 1 TO WS-RESULT
               ELSE
                  MOVE 0 TO WS-RESULT
               END-IF
            ELSE
               MOVE 1 TO WS-RESULT
            END-IF            
         ELSE 
            MOVE 0 TO WS-RESULT
         END-IF.
         
             
         CONTINUE.
       
       LEAP-EXIT.
         EXIT.

       END PROGRAM LEAP.
