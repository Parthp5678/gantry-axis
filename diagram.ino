{
  "version": 1,
  "author": "Parth Parikh",
  "editor": "wokwi",
  "parts": [
    { "type": "wokwi-arduino-uno", "id": "uno", "top": 200, "left": 0, "attrs": {} },
    { "type": "wokwi-a4988", "id": "drv", "top": 60, "left": 100, "attrs": {} },
    {
      "type": "wokwi-stepper-motor",
      "id": "motor",
      "top": -200,
      "left": 60,
      "attrs": { "arrow": "orange", "display": "angle", "size": "17" }
    },
    {
      "type": "wokwi-pushbutton",
      "id": "limit",
      "top": 83,
      "left": 240,
      "attrs": { "color": "red", "label": "LIMIT" }
    }
  ],
  "connections": [
    [ "uno:2", "drv:DIR", "green", [] ],
    [ "uno:3", "drv:STEP", "orange", [] ],
    [ "drv:RESET", "drv:SLEEP", "gray", [] ],
    [ "drv:VDD", "uno:5V", "red", [] ],
    [ "drv:GND.1", "uno:GND.2", "black", [] ],
    [ "drv:1A", "motor:B+", "blue", [] ],
    [ "drv:1B", "motor:B-", "blue", [] ],
    [ "drv:2A", "motor:A+", "purple", [] ],
    [ "drv:2B", "motor:A-", "purple", [] ],
    [ "limit:1.l", "uno:4", "yellow", [] ],
    [ "limit:2.l", "uno:GND.1", "black", [] ]
  ],
  "dependencies": {}
}