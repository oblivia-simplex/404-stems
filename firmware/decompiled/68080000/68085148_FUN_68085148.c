// FUN_68085148 @ 0x68085148 (160 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68085148(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0x71:
  case 0x72:
    FUN_6809e748(0x82dfd314,param_2,0);
    return 1;
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7c:
    break;
  case 0x7b:
    uVar1 = FUN_68099ae8(0);
                    /* "MIDI Buffer Full" */
    FUN_68099ab0(s_MIDI_Buffer_Full_68085204,uVar1);
    return 1;
  case 0x7d:
    FUN_680cff98(0x82e0d660);
    return 1;
  case 0x7e:
    FUN_68084798(0x82e0d660,0xffffffff);
    break;
  default:
    switch(param_2) {
    case 9:
    case 0xd:
    case 0x10:
      FUN_6809e748(0x82dfd314,param_2,0);
      break;
    case 10:
      uVar1 = FUN_68088858(0x82e0e980);
      FUN_68084d90(0x82dfd314,10,uVar1);
      break;
    default:
      goto switchD_68085152_caseD_73;
    }
    _DAT_802496f0 = 0xffff;
    return 1;
  }
switchD_68085152_caseD_73:
  return 1;
}

