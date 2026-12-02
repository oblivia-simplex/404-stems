// FUN_67fb163c @ 0x67fb163c (148 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fb163c(uint param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_67fb1750();
  if (-1 < iVar2) {
    if (param_2 < 0) {
      iVar2 = -0x11;
    }
    else {
      FUN_67fb085a(DAT_67fb1690 + 0x10,0);
      iVar2 = DAT_67fb1690 + 0x1c + ((int)param_1 >> 8) * 0x48;
      if ((*(char *)(iVar2 + -0x40) == '\0') || (*(int *)(iVar2 + -0x28) < (int)(param_1 & 0xff))) {
        iVar2 = -0x2a;
        FUN_67fb0860(DAT_67fb1690 + 0x10,0);
      }
      else {
        uVar4 = *(undefined4 *)(iVar2 + -0x34);
        pcVar3 = *(code **)(iVar2 + -0xc);
        FUN_67fb0860(_DAT_67fb1764,0);
        FUN_67fa8ec4();
        piVar1 = _DAT_67fb1768;
        *(short *)(*_DAT_67fb1768 + 0x1e) = *(short *)(*_DAT_67fb1768 + 0x1e) + 1;
        FUN_67fa8ed2(0);
        iVar2 = (*pcVar3)(param_2,param_3,uVar4);
        FUN_67fa8ec4();
        *(short *)(*piVar1 + 0x1e) = *(short *)(*piVar1 + 0x1e) + -1;
        FUN_67fa8ed2(0);
      }
    }
  }
  return iVar2;
}

