# Line Follower

A small car that follows a black line on the ground. It uses 3 IR sensors at the front (left, middle, right) to see where the line is, and an L298N driver to run the 4 motors.

## Parts
- Arduino Uno
- - 3x IR sensor
  - - L298N motor driver
    - - 4x DC motor with wheels
      - - Battery pack
       
        - ## Wiring
       
        - | Part | Pin |
       
        - |---|---|
       
        - | Left sensor | A0 |
       
        - | Middle sensor | A1 |
       
        - | Right sensor | A2 |
       
        - | L298N IN1 / IN2 | 6 / 7 |
       
        - | L298N IN3 / IN4 | 8 / 9 |
       
        - | L298N ENA / ENB | 5 / 10 |
       
      - The right motors go on one channel and the left motors on the other, so the car steers by slowing one side down.
    - ## How it works
    - - Line in the middle: drive straight.
      - - Line moves left or right: slow that side and turn toward it.
        - - All sensors see the line (crossing): keep going straight.
          - - Line lost: spin back toward the side where it was last seen.
           
            - If your sensors read HIGH on black instead of LOW, flip the check in `onLine()`.
           
            - 


## Photos
![car](IMG_20251210_211343_958.webp)
![car](20251211061213309.jpg)
![car](IMG_20251209_144706_966.webp)
