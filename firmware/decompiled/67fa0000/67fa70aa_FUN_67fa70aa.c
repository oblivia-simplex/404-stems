// FUN_67fa70aa @ 0x67fa70aa (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa70aa(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 - 1U < 8) {
    iVar2 = DAT_67fa72a4 + 8 + param_1 * 0x28;
    iVar3 = iVar2 + -0x28;
    iVar1 = FUN_67fa8ec4();
    if (*(int *)(iVar2 + -0x20) == 0) {
      uVar4 = 0xffffffd6;
    }
    else {
      if (*(int *)(iVar2 + -0x10) != 0) {
        FUN_67fa6ee8(*(int *)(iVar2 + -0x10),iVar3);
      }
      FUN_67fb21ca(iVar3);
      FUN_67fa741e(iVar3,DAT_67fa72a4);
      *(undefined4 *)(iVar2 + -0x20) = 0;
    }
    if (((iVar1 == 0) && (*DAT_67fa72a8 != *_DAT_67fa72ac)) && (*DAT_67fa72b0 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
    return uVar4;
  }
  return 0xffffffee;
}

