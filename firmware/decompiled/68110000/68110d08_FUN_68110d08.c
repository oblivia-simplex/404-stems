// FUN_68110d08 @ 0x68110d08 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68110d08(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
    return *(int *)(param_1 + 0x484);
  }
  uStack_18 = 2;
  uStack_14 = 0xffff;
  uVar1 = FUN_6809f890(0x82e02518,&uStack_18);
  *(undefined4 *)(param_1 + 0x47c) = uVar1;
  uStack_18 = 0x10002;
  uStack_14 = 0xffff;
  _DAT_80592618 = FUN_6809f890(0x82e02518,&uStack_18);
  *(int *)(param_1 + 0x480) = _DAT_80592618;
  _DAT_80592618 = _DAT_80592618 + *(int *)(param_1 + 0x47c) * 0x10;
  return _DAT_80592618;
}

