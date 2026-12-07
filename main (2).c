# Pseudocode - Тоо таах тоглоом (Topic 7)

```text
FUNCTION PrintWelcome()
    PRINT "=========================================="
    PRINT "      ТОО ТААХ ТОГЛООМ (CODE QUEST)       "
    PRINT "=========================================="
    PRINT "Компьютер 1-100 хооронд тоо санах болно."
    PRINT "Та 7 хүртэлх оролдлогоор таах ёстой!"
END FUNCTION

FUNCTION DisplayResults(a1, a2, a3)
    PRINT "=========================================="
    PRINT "           ТОГЛОЛТЫН ҮР ДҮН               "
    PRINT "=========================================="
    PRINT "Тоглоом 1: " + a1 + " оролдлого"
    PRINT "Тоглоом 2: " + a2 + " оролдлого"
    PRINT "Тоглоом 3: " + a3 + " оролдлого"
    
    best = a1
    IF a2 < best THEN
        best = a2
    END IF
    IF a3 < best THEN
        best = a3
    END IF
    
    PRINT "Рекорд (хамгийн цөөхөн оролдлого): " + best
    RETURN best
END FUNCTION

BEGIN Main
    CALL PrintWelcome()
    maxAttempts = 7
    attemptsHistory = ARRAY[3]
    
    FOR game FROM 0 TO 2 DO
        target = RANDOM(1, 100)
        attempts = 0
        guess = 0
        
        WHILE guess != target AND attempts < maxAttempts DO
            REPEAT
                PRINT "1-ээс 100-гийн хооронд тоо таана уу:"
                READ guess
                IF guess < 1 OR guess > 100 THEN
                    PRINT "Буруу оролт! 1-ээс 100-гийн хооронд оруулна уу."
                END IF
            UNTIL guess >= 1 AND guess <= 100
            
            attempts = attempts + 1
            
            IF guess < target THEN
                PRINT "Илүү БАГА байна! Том тоо таана уу."
            ELSE IF guess > target THEN
                PRINT "Илүү ИХ байна! Бага тоо таана уу."
            ELSE
                PRINT "Баяр хүргэе! Та зөв таалаа!"
            END IF
        END WHILE
        
        attemptsHistory[game] = attempts
    END FOR
    
    CALL DisplayResults(attemptsHistory[0], attemptsHistory[1], attemptsHistory[2])
END Main
```
