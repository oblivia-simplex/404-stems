// FUN_6805a632 @ 0x6805a632 (24 bytes)

void FUN_6805a632(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar2 + 0x24) = uVar1;
  return;
}

