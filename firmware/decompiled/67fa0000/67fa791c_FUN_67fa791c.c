// FUN_67fa791c @ 0x67fa791c (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa791c(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = DAT_67fa7c50;
  uVar5 = 0xffffffd7;
  iVar3 = *DAT_67fa7c50;
  if (((0 < *DAT_67fa7c5c) || (iVar3 == 0)) || (param_1 != 0)) {
    if (param_1 - 1U < 0x20) {
      if (((0 < *DAT_67fa7c5c) || (iVar3 == 0)) || (*(int *)(iVar3 + 8) != param_1)) {
        iVar4 = _DAT_67fa7c60 + param_1 * 0x90;
        iVar3 = FUN_67fa8ec4();
        cVar1 = *(char *)(iVar4 + -0x6d);
        if (cVar1 == '\b') {
          FUN_67fa78f0(iVar4 + -0x90);
          uVar5 = 0;
        }
        else if (cVar1 == '\0') {
          uVar5 = 0xffffffd6;
        }
        if (((iVar3 == 0) && (*piVar2 != *DAT_67fa7c54)) && (*DAT_67fa7c58 == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar3);
        DataSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar5 = 0xffffffee;
    }
  }
  return uVar5;
}

