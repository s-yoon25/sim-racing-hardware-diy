#if(USING_CB1 == 0)

//-----------------------------------------
//------------TABLE VARIABLES-------------
//-----------------------------------------

uint8_t row[] = {99, 99, 99, 99};
const uint8_t rowCount = sizeof(row) / sizeof(row[0]);

uint8_t col[] = {99, 99, 99, 99, 99, 99, 99, 99};
const uint8_t colCount = sizeof(col) / sizeof(col[0]);

//---------------------------------------
//--------TABLE DESCRIPTION--------------
//---------------------------------------

uint8_t buttonNumber[rowCount][colCount] =
{
  {33,  1,  2,  3,  4,  5,  6,  0},    //ROW1    
  { 9, 10, 11, 12, 13, 14, 15,  7},    //ROW2
  {16, 17, 18, 19, 20, 21, 22,  8},    //ROW3
  {23, 25, 26, 24, 29, 30,  0,  0}     //ROW4
};

//---------------------------------------
//------------DIRECT INPUTS--------------
//---------------------------------------


uint8_t directPins[] = {4, 5, 6, 7, 8, 9, 14, 15, 16, 18, 19, 20, 21};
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

#define analogChannelCount 0                             //Number of analog channels

uint8_t analogPins[analogChannelCount] =                 //Pin number for your analog channels
{  };

uint8_t analogButtonNumber[analogChannelCount] =         //Button number for your analog channels
{  };

uint8_t analogButtonNumberIncMode[analogChannelCount] =  //Button number for alternate modes
{  };



#endif
