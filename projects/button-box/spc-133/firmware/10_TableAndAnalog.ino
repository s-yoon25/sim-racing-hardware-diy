#if(USING_CB1 == 0)

//-----------------------------------------
//------------TABLE VARIABLES-------------
//-----------------------------------------

uint8_t row[] = { 7, 8, 9, 10, 99, 99, 99, 99, 99, 99, 99, 99, 99};
const uint8_t rowCount = sizeof(row) / sizeof(row[0]);

uint8_t col[] = { 99, 99, 11, 12, 13, 14};
const uint8_t colCount = sizeof(col) / sizeof(col[0]);

//---------------------------------------
//--------TABLE DESCRIPTION--------------
//---------------------------------------

uint8_t buttonNumber[rowCount][colCount] =
{
  {0,  0,  8,  7,  12, 16},    //ROW1
  {0,  0,  6,  5,  11, 15},    //ROW2
  {0,  0,  4,  3,  10, 14},    //ROW3
  {0,  0,  2,  1,  9,  13},    //ROW4
  {0,  17, 18, 19, 20, 21},    //ROW5
  {0,  24, 25, 26, 27, 28},    //ROW6
  {31, 32, 33, 34, 35, 36},    //ROW7
  {37, 38, 39, 40, 41, 42},    //ROW8
  {43, 44, 45, 46, 47, 48},    //ROW9
  {49, 50, 51, 52, 53, 54},    //ROW10
  {55, 56, 57, 0,  0,  0 },    //ROW11
  {22, 23, 29, 30, 63, 64},    //ROW12
  {0,  58, 59, 60, 61, 62}     //ROW13
};

//---------------------------------------
//------------DIRECT INPUTS--------------
//---------------------------------------


uint8_t directPins[] = { 0, 1, 2, 3, 4, 5, 6, 15, 17, 18, 19, 20, 21, 22, 26, 27, 28 };
const uint8_t directPinsCount = sizeof(directPins) / sizeof(directPins[0]);


//---------------------------------------
//------------DIRECT OUTPUTS-------------
//---------------------------------------

#define enableOutput 0
uint8_t outputPins[] = { 99};
const uint8_t outputPinsCount = sizeof(outputPins) / sizeof(outputPins[0]);


//---------------------------------------
//--------ANALOG CHANNEL SETUP-----------
//---------------------------------------

#define analogChannelCount 1                             //Number of analog channels

uint8_t analogPins[analogChannelCount] =                 //Pin number for your analog channels
{ 99 };

uint8_t analogButtonNumber[analogChannelCount] =         //Button number for your analog channels
{ 0 };

uint8_t analogButtonNumberIncMode[analogChannelCount] =  //Button number for alternate modes
{ 0 };



#endif
