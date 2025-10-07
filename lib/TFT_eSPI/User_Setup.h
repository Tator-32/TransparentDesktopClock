// =====================================================
// User Setup for ESP32 + 1.44" 128x128 ST7735 TFT
// =====================================================
#define USER_SETUP_INFO "ESP32 + ST7735_128x128"

// ------------------ Display Driver --------------------
#define ST7735_DRIVER
#define ST7735_BLACKTAB // B 
#define TFT_WIDTH  128
#define TFT_HEIGHT 128
// #define TFT_INVERSION_ON
#define TFT_RGB_ORDER TFT_BGR

// ------------------ Pin Mapping ------------------------
#define TFT_MOSI 23   // SDA → MOSI
#define TFT_SCLK 18   // SCL → SCLK
#define TFT_CS    5   // CS
#define TFT_DC    2   // DC/A0
#define TFT_RST   4   // RESET
// #define TFT_BL   15   

// ------------------ SPI Settings -----------------------
#define SPI_FREQUENCY  10000000
#define SPI_READ_FREQUENCY  10000000

// ------------------ Optional ---------------------------
#define LOAD_GLCD
#define TFT_BACKLIGHT_ON HIGH