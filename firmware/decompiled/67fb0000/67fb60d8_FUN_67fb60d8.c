// FUN_67fb60d8 @ 0x67fb60d8 (148 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fb60d8(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = _DAT_67fb63d4;
  uVar4 = 0;
  if (param_1 - 1U < 4) {
    if (((0 < *_DAT_67fb63d0) - 1 & *_DAT_67fb63d4) == 0) {
      uVar4 = 0xffffffe7;
    }
    else {
      iVar3 = _DAT_67fb63cc + 8 + param_1 * 0x2c;
      iVar2 = FUN_67fa8ec4();
      if (*(int *)(iVar3 + -0x24) == 0) {
        uVar4 = 0xffffffd6;
      }
      else {
        FUN_67fb21ca(iVar3 + -0x2c);
        FUN_67fb21ca(iVar3 + -0x18);
        func_0x67fb6782(iVar3 + -0x2c,_DAT_67fb63cc);
        *(undefined4 *)(iVar3 + -0x24) = 0;
      }
      if (((iVar2 == 0) && (*puVar1 != *_DAT_67fb63d8)) && (*_DAT_67fb63dc == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar2);
      DataSynchronizationBarrier(0xf);
    }
  }
  else {
    uVar4 = 0xffffffee;
  }
  return uVar4;
}

