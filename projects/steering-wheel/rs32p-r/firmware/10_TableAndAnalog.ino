#if(USING_CB1 == 0)

//-----------------------------------------
//------------TABLE VARIABLES-------------
//-----------------------------------------

uint8_t row[] = { 99, 99, 99, 99, 99, 99, 99, 99, 99, 99};
const uint8_t rowCount = sizeof(row) / sizeof(row[0]);

uint8_t col[] = { 99, 99, 99, 99, 99, 99};
const uint8_t colCount = sizeof(col) / sizeof(col[0]);

//---------------------------------------
//--------TABLE DESCRIPTION--------------
//---------------------------------------

uint8_t buttonNumber[rowCount][colCount] =
{
  {0,  1,  2,  3,  10, 11},   //ROW 1
  {4,  5,  6,  7,  12, 13},   //ROW 2
  {8,  9,  14, 15, 18, 21},   //ROW 3
  {16, 0,  19, 0,  22, 0},    //ROW 4
  {38, 39, 40, 41, 42, 43},   //ROW 5
  {44, 0,  46, 0,  48, 0},    //ROW 6
  {50, 0,  52, 0,  54, 0},    //ROW 7
  {56, 0,  58, 0,  60, 0},    //ROW 8
  {62, 0,  64, 0,  66, 0},    //ROW 9
  {68, 0,  70, 0,  72, 0}     //ROW 10
};

//---------------------------------------
//------------DIRECT INPUTS--------------
//---------------------------------------


uint8_t directPins[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28 };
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

#define analogChannelCount 4                             //Number of analog channels

uint8_t analogPins[analogChannelCount] =                 //Pin number for your analog channels
{ A2};

uint8_t analogButtonNumber[analogChannelCount] =         //Button number for your analog channels
{ 24};

uint8_t analogButtonNumberIncMode[analogChannelCount] =  //Button number for alternate modes
{ 36};



#endif
