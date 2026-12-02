// FUN_68074688 @ 0x68074688 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68074688(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_1 & 0xffff) < 4) {
    thunk_FUN_680a47c8();
    uVar2 = 1 << (param_1 & 0xff);
    if ((uVar2 & _DAT_80591ec2) != 0) {
      thunk_FUN_680a47b8();
      return;
    }
    _DAT_80591ec2 = _DAT_80591ec2 | (ushort)uVar2;
    thunk_FUN_680a47b8();
  }
  thunk_FUN_680a47c8();
  iVar3 = (int)_DAT_80591ec4;
  iVar1 = iVar3 + 1;
  if (0x13e < iVar3) {
    iVar1 = 0;
  }
  if (iVar1 == _DAT_80591ec6) {
    *(undefined2 *)(iVar1 * 2 + -0x7f49e3bc) = 0xe;
  }
  else {
    _DAT_80591ec4 = (short)iVar1;
    *(short *)(iVar3 * 2 + -0x7f49e3bc) = (short)param_1;
  }
  thunk_FUN_680a47b8();
  thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
  return;
}

