// FUN_680854f8 @ 0x680854f8 (46 bytes)

int FUN_680854f8(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    uVar1 = thunk_EXT_FUN_000004ec();
    uVar1 = param_1 * (uVar1 & 0x7fff);
    iVar2 = (int)((longlong)(int)uVar1 * -0x7ffefffd + ((ulonglong)uVar1 << 0x20) >> 0x20);
    iVar2 = (iVar2 >> 0xe) - (iVar2 >> 0x1f);
    return iVar2 - (iVar2 / param_1) * param_1;
  }
  return 0;
}

