// FUN_6800d6d0 @ 0x6800d6d0 (78 bytes)

uint FUN_6800d6d0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  uVar2 = FUN_680564de(uRam805918a4);
  bVar4 = uVar2 != 0;
  if ((bool)DAT_8059187a == bVar4) {
    return uVar2;
  }
  DAT_8059187a = bVar4;
  if (uVar2 == 0) {
    FUN_68058ab4(uRam805918a4);
    uVar3 = 0x10;
  }
  else {
    FUN_68058ae2();
    uVar3 = 8;
  }
  DAT_8059187a = bVar4;
  iVar1 = thunk_EXT_FUN_00001106(*(undefined4 *)(*(int *)(param_1 + 4) * 4 + -0x7fa08574),uVar3);
  return (uint)(iVar1 == 0);
}

