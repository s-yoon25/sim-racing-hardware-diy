  //--------------------------------------
  //---------SWITCHES START HERE----------
  //--------------------------------------


  // CONFIG PCA9555 PORT EXPANDER
  // ALL ADDRESS PINS LOW == 0x20
  // INTERRUPT PIN = D10
  // USES ROWS 2 AND 3 ON TABLE
  PCA9555Run(0x20,10,2);
  
  // P9 (PCA9555)
  pushButton(2, 1);
  pushButton(3, 1);

  // DIRECT PINS SETUP
  // Horn, P9, 2 Main Rotary Encoders

  // HORN
  switchTableInject(16, 1, 1);

  // P9
  switchTableInject(14, 1, 2);
  switchTableInject(15, 1, 3);
  switchTableInject(20, 1, 4);

  switchTableInject(21, 1, 5);
  switchTableInject(18, 1, 6);
  switchTableInject(19, 1, 7);

  // ENCODERS
  switchTableInject(4, 4, 1); // PUSH
  switchTableInject(5, 4, 2);
  switchTableInject(6, 4, 3);

  switchTableInject(7, 4, 4); // PUSH
  switchTableInject(8, 4, 5);
  switchTableInject(9, 4, 6);

  // HORN
  pushButton(1, 1);

  // P9
  pushButton(1, 2);
  pushButton(1, 3);
  pushButton(1, 4);
  pushButton(1, 5);
  pushButton(1, 6);
  pushButton(1, 7);

  // ROTARY ENCODERS
  modButton(4, 1);
  PEC11Mod(4, 2, true);

  modButton(4, 4);
  PEC11Mod(4, 5, false);
  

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
