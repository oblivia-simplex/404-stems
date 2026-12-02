// FUN_67fa9050 @ 0x67fa9050 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa9050(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = DAT_67fa9228;
  iVar4 = *_DAT_67fa9240;
  uVar3 = *DAT_67fa9228;
  if (((0 < iVar4) - 1 & uVar3) == 0) {
    uVar2 = 0xffffffe7;
  }
  else {
    uVar2 = 0xffffffd7;
    if (((0 < iVar4) || (uVar3 == 0)) || (param_1 != 0)) {
      if (param_1 - 1U < 0x20) {
        if (((0 < iVar4) || (uVar3 == 0)) || (*(int *)(uVar3 + 8) != param_1)) {
          iVar5 = _DAT_67fa9244 + param_1 * 0x90;
          iVar4 = FUN_67fa8ec4();
          if (*(char *)(iVar5 + -0x6d) == '\0') {
            uVar2 = 0xffffffd6;
          }
          else {
            FUN_67fa8fd0(iVar5 + -0x90,param_2,param_3,param_4);
            uVar2 = 0;
          }
          if (((iVar4 == 0) && (*puVar1 != *DAT_67fa9230)) && (*DAT_67fa922c == 0)) {
            FUN_67fb25e8();
          }
          FUN_67fa8ed2(iVar4);
          DataSynchronizationBarrier(0xf);
        }
      }
      else {
        uVar2 = 0xffffffee;
      }
    }
  }
  return uVar2;
}

