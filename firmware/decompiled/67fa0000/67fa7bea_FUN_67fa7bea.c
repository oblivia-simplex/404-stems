// FUN_67fa7bea @ 0x67fa7bea (176 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa7bea(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = DAT_67fa7c50;
  uVar4 = *DAT_67fa7c50;
  if (((((0 < *DAT_67fa7c5c) - 1 & uVar4) == 0) || (param_1 != 0)) && (0x1f < param_1 - 1U)) {
    iVar2 = -0x12;
  }
  else if ((param_2 == 0) || (param_2 - 1U < 0x20)) {
    if (param_1 != 0) {
      uVar4 = (_DAT_67fa7c60 + param_1 * 0x90) - 0x90;
    }
    iVar3 = FUN_67fa8ec4();
    if (*(char *)(uVar4 + 0x23) == '\0') {
      iVar2 = -0x2a;
    }
    else {
      if (param_2 == 0) {
        uVar5 = (uint)*(byte *)(uVar4 + 0x20);
      }
      else {
        uVar5 = param_2 - 1;
      }
      iVar2 = FUN_67fa6f84(uVar4,uVar5);
      if (-1 < iVar2) {
        *(char *)(uVar4 + 0x21) = (char)uVar5;
        FUN_67fb1ede(uVar4,iVar2);
        iVar2 = 0;
      }
    }
    if (((iVar3 == 0) && (*puVar1 != *DAT_67fa8080)) && (*DAT_67fa8084 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar3);
    DataSynchronizationBarrier(0xf);
  }
  else {
    iVar2 = -0x11;
  }
  return iVar2;
}

