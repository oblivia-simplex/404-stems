// FUN_6804d0a0 @ 0x6804d0a0 (68 bytes)

undefined4 FUN_6804d0a0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (0x70 < param_2) {
    switch(param_2) {
    case 0x71:
    case 0x72:
      FUN_6809e748(0x82dfd314,param_2,0);
      break;
    case 0x74:
      FUN_6808aa88(0x82dfd314);
      FUN_6809e748(0x82dfd314,0x74,0);
      FUN_680a6c90(&DAT_82dffc88,0x77,4,0);
      return 1;
    case 0x7b:
      uVar1 = FUN_68087d80(param_1,0);
      FUN_68099ab0(s_MIDI_Buffer_Full_6804d16c,uVar1);
      return 1;
    case 0x7d:
      FUN_680cff98(0x82e0d660);
      return 1;
    case 0x7e:
      FUN_68084798(0x82e0d660,0xffffffff);
      return 1;
    }
    return 1;
  }
  if (param_2 != 9) {
    if (param_2 == 0xc) {
      FUN_6808aa88(0x82dfd314);
      return 1;
    }
    if (param_2 != 0x10) {
      return 1;
    }
  }
  FUN_6809e748(0x82dfd314,param_2,0);
  return 1;
}

