// Color thresholds (determined experimentally)
int redThreshold   = 150;
int blueThreshold  = 150;
int whiteThreshold = 200;

// Variables to store sensor readings
int redValue;
int greenValue;
int blueValue;

enum BallColor {
  RED,
  WHITE,
  BLUE,
  UNKNOWN
};

BallColor detectedColor;

void readColorSensor() {
  // Read RGB values from sensor
  redValue   = readRed();
  greenValue = readGreen();
  blueValue  = readBlue();
}

BallColor classifyColor() {
  if (redValue > redThreshold && redValue > blueValue) {
    return RED;
  }
  else if (blueValue > blueThreshold && blueValue > redValue) {
    return BLUE;
  }
  else if (redValue > whiteThreshold &&
           greenValue > whiteThreshold &&
           blueValue > whiteThreshold) {
    return WHITE;
  }
  else {
    return UNKNOWN;
  }
}

void processBall() {
  readColorSensor();
  detectedColor = classifyColor();

  switch (detectedColor) {
    case RED:
      goToRedBin();
      break;

    case WHITE:
      goToWhiteBin();
      break;

    case BLUE:
      goToBlueBin();
      break;

    default:
      // Hold ball or discard logic
      break;
  }

  releaseBall();
}
