// FUN_67fa7b4e @ 0x67fa7b4e (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa7b4e(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = DAT_67fa7c50;
  uVar4 = 0xffffffd7;
  iVar2 = *DAT_67fa7c50;
  if (((0 < *DAT_67fa7c5c) || (iVar2 == 0)) || (param_1 != 0)) {
    if (param_1 - 1U < 0x20) {
      if (((0 < *DAT_67fa7c5c) || (iVar2 == 0)) || (*(int *)(iVar2 + 8) != param_1)) {
        iVar3 = _DAT_67fa7c60 + param_1 * 0x90;
        iVar2 = FUN_67fa8ec4();
        if ((*(byte *)(iVar3 + -0x6d) & 7) == 0) {
          if (*(byte *)(iVar3 + -0x6d) == 0) {
            uVar4 = 0xffffffd6;
          }
        }
        else if (-1 < (int)((uint)*(byte *)(iVar3 + -0x6c) << 0x1e)) {
          FUN_67fa7a44(iVar3 + -0x90);
          FUN_67fb1e48(iVar3 + -0x90);
          uVar4 = 0;
        }
        if (((iVar2 == 0) && (*piVar1 != *DAT_67fa7c54)) && (*DAT_67fa7c58 == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar2);
        DataSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar4 = 0xffffffee;
    }
  }
  return uVar4;
}

