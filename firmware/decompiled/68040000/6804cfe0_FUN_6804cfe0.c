// FUN_6804cfe0 @ 0x6804cfe0 (16 bytes)

undefined4 FUN_6804cfe0(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0x24:
    if (param_3 == 1) {
      FUN_68049898();
      return 1;
    }
    break;
  case 0x25:
    if (param_3 == 1) {
      FUN_6804cb90();
      return 1;
    }
    break;
  case 0x28:
    if (param_3 == 1) {
      FUN_68048078();
      return 1;
    }
    break;
  case 0x29:
    if (param_3 == 1) {
      FUN_680497e0();
      return 1;
    }
    break;
  case 0x2a:
    if (param_3 == 1) {
      FUN_68048210();
      return 1;
    }
    break;
  case 0x2b:
    if (param_3 == 1) {
      FUN_68048b98();
    }
    break;
  case 0x39:
    if (param_3 == 1) {
      sVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      uVar2 = 1;
code_r0x6804d080:
      prm_set(&DAT_82e009d0,(int)(short)(sVar1 + 0x17),uVar2,0xffffffff);
      post_cmd(0xd,1,0);
      return 1;
    }
    break;
  case 0x3a:
    if (param_3 == 1) {
      sVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      uVar2 = 0;
      goto code_r0x6804d080;
    }
  }
  return 1;
}

