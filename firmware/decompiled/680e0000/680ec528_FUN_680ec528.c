// FUN_680ec528 @ 0x680ec528 (124 bytes)

undefined4 FUN_680ec528(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  
  if (param_2 == 9) {
    if (*(int *)(param_1 + 0x1a7c) == 1) {
      FUN_68089840(&DAT_82e46610,0x1a7c,100,0);
      FUN_680a4618(&DAT_82e46610,extraout_r1,99,0);
                    /* "System Init" */
      FUN_6809e748(0x82dfd314,0xd,s_System_Init_680ec5a8);
      return 1;
    }
    FUN_6809e748(0x82dfd314,9,0);
    return 1;
  }
  if (param_2 == 10) {
    uVar1 = FUN_68088858(0x82e0e980);
    FUN_68084d90(0x82dfd314,10,uVar1);
    return 1;
  }
  return 0;
}

