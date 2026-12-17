  //--------------------------------------
  //---------SWITCHES START HERE----------
  //--------------------------------------

    // Matrix Wired Switches
    modButton(1, 3);
    pushButton(1, 4);
    pushButton(1, 5);
    pushButton(1, 6);

    pushButton(2, 3);
    pushButton(2, 4);
    pushButton(2, 5);
    pushButton(2, 6);

    pushButton(3, 3);
    pushButton(3, 4);
    pushButton(3, 5);
    pushButton(3, 6);

    pushButton(4, 3);
    pushButton(4, 4);
    pushButton(4, 5);
    pushButton(4, 6);


    // Direct Switch
    switchTableInject(15, 5, 1);
    pushButton(5, 1);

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
