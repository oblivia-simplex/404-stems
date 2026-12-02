// FUN_67fa60b0 @ 0x67fa60b0 (172 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa60b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (7 < param_1 - 1U) {
    return 0xffffffee;
  }
  if ((((*_DAT_67fa61d4 == 0) && (iVar1 = func_0x67fa61f8(), iVar1 == 0)) && (*_DAT_67fa61d8 != 0))
     && (iVar1 = FUN_67fb25fc(), iVar1 == 0)) {
    iVar1 = _DAT_67fa61d0 + 8 + param_1 * 0x40;
    FUN_67fb1820();
    if (*(int *)(iVar1 + -0x38) == 0) {
      uVar4 = 0xffffffd6;
    }
    else {
      puVar2 = *(undefined4 **)(iVar1 + -0x1c);
      if (((param_2 < puVar2) || ((undefined4 *)(*(int *)(iVar1 + -0x24) + (int)puVar2) <= param_2))
         || ((int)param_2 - (int)puVar2 !=
             *(int *)(iVar1 + -0x28) * (((int)param_2 - (int)puVar2) / *(int *)(iVar1 + -0x28)))) {
        uVar4 = 0xffffffef;
      }
      else {
        FUN_67fa8ec4();
        piVar3 = *(int **)(iVar1 + -0x40);
        if (piVar3 == (int *)(iVar1 + -0x40)) {
          FUN_67fa8ed2(0);
          *param_2 = *(undefined4 *)(iVar1 + -0x14);
          *(undefined4 **)(iVar1 + -0x14) = param_2;
          *(int *)(iVar1 + -0x20) = *(int *)(iVar1 + -0x20) + 1;
        }
        else {
          *(undefined4 **)piVar3[0xf] = param_2;
          FUN_67fb20f4();
          FUN_67fa8ed2(0);
        }
      }
    }
    FUN_67fb18a6(iVar1 + -0x10);
    return uVar4;
  }
  return 0xffffffe7;
}

