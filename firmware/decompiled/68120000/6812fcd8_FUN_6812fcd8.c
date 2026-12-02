// FUN_6812fcd8 @ 0x6812fcd8 (380 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6812fcd8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iStack_1c;
  int iStack_18;
  
  if (param_2 == 3) {
    if (DAT_80bcf23a == '\0') {
      uVar3 = 0x43;
    }
    else {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        iVar2 = FUN_680a8190(&DAT_82dffc88,0x32,0);
        return ((int)(param_3 * iVar2 + ((uint)(param_3 * iVar2 >> 0x1f) >> 0x19)) >> 7) + 1;
      }
      uVar3 = 0x9e;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 1) {
        return 0;
      }
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      iVar2 = _DAT_82e00a60;
      if (_DAT_82e00a20 == 0) {
        iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar2 == 0) {
          pcVar4 = *(code **)(_DAT_82e009d0 + 8);
          iVar2 = (int)(short)((short)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c) >> 4) + 0x21);
        }
        else {
          iVar2 = 10;
          pcVar4 = *(code **)(_DAT_82e009d0 + 8);
        }
        iVar2 = (*pcVar4)(&DAT_82e009d0,iVar2,0xffffffff);
      }
      return (iVar2 / 100) * 100 + ((param_3 * 0x5a) / 0x4f6) * 10;
    }
    if (DAT_80bcf23a == '\0') {
      uVar3 = 0x42;
    }
    else {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        iVar2 = FUN_680a8190(&DAT_82dffc88,0x32,0);
        return (int)(param_3 * iVar2 + ((uint)(param_3 * iVar2 >> 0x1f) >> 0x19)) >> 7;
      }
      uVar3 = 0x9d;
    }
  }
  FUN_68093370(&DAT_82dffc88,uVar3,&iStack_18,&iStack_1c,0);
  param_3 = param_3 * ((iStack_1c - iStack_18) + 1);
  return iStack_18 + ((int)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x19)) >> 7);
}

