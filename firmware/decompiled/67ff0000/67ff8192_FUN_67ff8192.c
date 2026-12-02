// FUN_67ff8192 @ 0x67ff8192 (58 bytes)

int FUN_67ff8192(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  
  local_10 = param_4;
  iVar1 = FUN_680781a8(param_1,0xffffffff,&local_10);
  if (iVar1 == 0) {
    uVar2 = FUN_68059302(*(undefined4 *)(DAT_67ff854c + param_1),*(undefined4 *)(local_10 + 8),
                         *(int *)(local_10 + 0x18) * *(int *)(local_10 + 0x14));
    iVar1 = FUN_67ff8144(param_1,uVar2);
    FUN_680781e0(param_1,local_10);
  }
  return iVar1;
}

