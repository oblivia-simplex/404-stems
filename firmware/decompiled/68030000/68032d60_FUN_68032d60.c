// FUN_68032d60 @ 0x68032d60 (36 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68032d60(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,auStack_14,auStack_18,0);
  uVar1 = 0;
  switch(param_2) {
  case 0:
    uVar1 = _DAT_80245958;
    break;
  case 1:
    return _DAT_8024595c;
  case 2:
    return uRam80591b2c;
  case 3:
    return uRam80245960;
  case 4:
    uVar1 = iRam80245964 - 1;
    if (3 < uVar1) {
      uVar1 = 1;
    }
    return uVar1;
  case 5:
    uVar1 = iRam80245968 - 1;
    if (3 < uVar1) {
      uVar1 = 2;
    }
    return uVar1;
  case 6:
    return (uint)(iRam80b164f4 == 0);
  case 7:
    return uRam8024596c;
  }
  return uVar1;
}

