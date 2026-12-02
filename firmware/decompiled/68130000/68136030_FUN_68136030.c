// FUN_68136030 @ 0x68136030 (66 bytes)

void FUN_68136030(int param_1)

{
  int iVar1;
  
  FUN_68084bd8(param_1,0x55,0x28);
  FUN_68084c18(param_1,0x2b,0x18);
  FUN_68084c58(param_1,0x32);
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (3 < iVar1 - 1U) {
    return;
  }
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)((iVar1 - 1U) * 4 + 0x68136074);
  return;
}

