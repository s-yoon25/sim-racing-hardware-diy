  //--------------------------------------
  //---------SWITCHES START HERE----------
  //--------------------------------------

  // =====================
  // DIRECT WIRING SETUP
  // =====================

  // Horn
  switchTableInject(10, 3, 3);

  // Top Left
  switchTableInject(22, 1, 1); // P9
  switchTableInject(26, 1, 5); // Toggle
  switchTableInject(27, 1, 6); // Toggle

  // Bottom Left
  switchTableInject(6, 1, 2);
  switchTableInject(7, 1, 3);
  switchTableInject(8, 1, 4);

  // Top Right
  switchTableInject(14, 2, 1); // P9
  switchTableInject(15, 2, 5); // Toggle
  switchTableInject(16, 2, 6); // Toggle

  // Bottom Right
  switchTableInject(17, 2, 2); // P9
  switchTableInject(18, 2, 3); // Toggle
  switchTableInject(19, 2, 4); // Toggle  

  // Shifters
  switchTableInject(20, 3, 1);
  switchTableInject(9, 3, 2);

  // Side encoder Left
  switchTableInject(0, 4, 1);
  switchTableInject(1, 4, 2);
  switchTableInject(2, 3, 4);

  // Side encoder Right
  switchTableInject(13, 4, 3);
  switchTableInject(12, 4, 4);
  switchTableInject(11, 3, 5);

  // Slave encoder
  switchTableInject(3, 4, 5);
  switchTableInject(4, 4, 6);
  switchTableInject(5, 3, 6);

  //
  // =====================
  // SWITCH FUNCTION SETUP
  // =====================
  //
  // Simple NO Switch Functions
  //

  // Horn
  pushButton(3, 3);

  // Top Left
  pushButton(1, 1); // P9
  pushButton(1, 5); // Toggle
  pushButton(1, 6); // Toggle

  // Bottom Left
  presetButton(1, 2); // P9
  modButton(1, 3);    // P9
  pushButton(1, 4);   // P9

  // Top Right
  pushButton(2, 1); // P9
  pushButton(2, 5); // Toggle
  pushButton(2, 6); // Toggle

  // Bottom Right
  pushButton(2, 2); // P9
  pushButton(2, 3); // P9
  pushButton(2, 4); // P9

  // Shifters
  pushButton(3, 1);
  pushButton(3, 2);

  // Side Encoder
  PEC11(4, 1, false);
  pushButton(3, 4);

  // Side Encoder
  PEC11(4, 3, false);
  pushButton(3, 5);
  
  
  //PEC11(4, 5, false);
  pushButton(3, 6);


  multiFunctionPEC11_36(1, 4, 5, false, false, 3, 97, 188, 283, 377, 468, 563, 655, 749, 843, 935, 1023);
  checkValue(1);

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
