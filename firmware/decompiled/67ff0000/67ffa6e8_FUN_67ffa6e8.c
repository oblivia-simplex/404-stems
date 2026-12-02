// FUN_67ffa6e8 @ 0x67ffa6e8 (68 bytes)

int FUN_67ffa6e8(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = DAT_67ffa9b4;
  if (param_1 == 0) {
    return -0x1e;
  }
                    /* "HW$" */
  *DAT_67ffa9b4 = *DAT_67ffa9b4 & 0xfffffff8;
  puVar1[1] = 0x200;
  iVar2 = FUN_680566a8(param_1);
  if (iVar2 == 0) {
    iVar3 = FUN_680564de(param_1);
    if (iVar3 == 1) {
      FUN_68058ae2(param_1);
    }
    *puVar1 = *puVar1 | 1;
  }
  return iVar2;
}

