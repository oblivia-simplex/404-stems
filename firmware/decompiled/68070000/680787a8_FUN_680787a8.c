// FUN_680787a8 @ 0x680787a8 (28 bytes)

int FUN_680787a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_67ff9874(*(uint *)(param_1 + 0xaa128),*(uint *)(param_1 + 0xaa128) & 0xff);
  iVar1 = DAT_68078b2c;
  *(undefined4 *)(param_1 + 0xaa128) = uVar2;
  return param_1 + iVar1;
}

