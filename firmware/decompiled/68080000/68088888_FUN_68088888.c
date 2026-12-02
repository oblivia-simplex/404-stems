// FUN_68088888 @ 0x68088888 (20 bytes)

uint FUN_68088888(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_6809f8b8();
  uVar2 = (iVar1 - param_2) - 0x400;
  return uVar2 & ~((int)uVar2 >> 0x1f);
}

