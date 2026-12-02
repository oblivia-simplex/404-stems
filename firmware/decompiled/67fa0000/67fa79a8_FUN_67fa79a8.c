// FUN_67fa79a8 @ 0x67fa79a8 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa79a8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = DAT_67fa7c50;
  uVar5 = 0xffffffd7;
  iVar2 = *DAT_67fa7c50;
  if (((0 < *DAT_67fa7c5c) || (iVar2 == 0)) || (param_1 != 0)) {
    if (param_1 - 1U < 0x20) {
      if (((0 < *DAT_67fa7c5c) || (iVar2 == 0)) || (*(int *)(iVar2 + 8) != param_1)) {
        iVar4 = _DAT_67fa7c60 + param_1 * 0x90;
        iVar2 = FUN_67fa8ec4();
        if (*(char *)(iVar4 + -0x6d) == '\b') {
          iVar3 = *(int *)(iVar4 + -0xc);
          *(undefined4 *)(iVar3 + 0x24) = param_2;
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar4 + -0x84);
          func_0x67fb1e9e(iVar4 + -0x90);
          uVar5 = 0;
        }
        else if (*(char *)(iVar4 + -0x6d) == '\0') {
          uVar5 = 0xffffffd6;
        }
        if (((iVar2 == 0) && (*piVar1 != *DAT_67fa7c54)) && (*DAT_67fa7c58 == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar2);
        DataSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar5 = 0xffffffee;
    }
  }
  return uVar5;
}

