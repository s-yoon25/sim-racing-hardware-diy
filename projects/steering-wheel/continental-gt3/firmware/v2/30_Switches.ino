  //--------------------------------------
  //---------SWITCHES START HERE----------
  //--------------------------------------

  // Port Expander Start
  PCA9555Run(0x20,10,3);
  PCA9555Run(0x21, 1,5);

  // PCA9555(0x20)
  // ELMA E33
  funkyRotary(3, 1, 2, false);
  funkyRotary(3, 3, 4, false);
  funkyRotary(3, 5, 6, false);
  funkyRotary(3, 7, 8, false);

  // RJKXT1F42001
  funkyButton(4, 4, 8, 5, 6, 7);
  funkyButton(4, 5, 8, 4, 6, 7);
  funkyButton(4, 6, 8, 4, 5, 7);
  funkyButton(4, 7, 8, 4, 5, 6);

  funkyPush(4, 8, 4, 5, 6, 7);

  funkyRotary(4, 2, 3, false);

  // PCA9555(0x21)
  // P9
  pushButton(5, 1);
  pushButton(5, 2);
  pushButton(5, 3);
  pushButton(5, 4);
  pushButton(5, 5);
  pushButton(5, 6);


  // Direct Wiring Start
  // APM Paddles
  pushButton(1, 1);
  pushButton(1, 2);
  pushButton(1, 3);
  pushButton(1, 4);

  // P9
  pushButton(2, 1);
  pushButton(2, 2);
  pushButton(2, 3);
  pushButton(2, 4);
  pushButton(2, 5);
  pushButton(2, 6);


  // APM Clutches
  dualClutchCal(1, 2, false);

  //--------------------------------------
  //---------SWITCHES END HERE------------
  //--------------------------------------

	Joystick.setZAxis(rotaryField - 32767);
	Joystick.setYAxis(buttonField - 32767);

	Joystick.sendState();

} //LOOP ENDS HERE

#if (BOARDTYPE == 2)
  void loop()
  {
	#if (LED1COUNT + LED2COUNT + LED3COUNT + LED4COUNT > 0)
		processCommands();
	#endif
  #if(USING_CB1 == 1 || ENABLE_OVERSAMPLING == 1)
    CB1Oversampling();
  #endif
  }
#endif
