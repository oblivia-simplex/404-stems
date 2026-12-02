// FUN_68054870 @ 0x68054870 (62 bytes)

bool FUN_68054870(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_1c = *(undefined4 *)(param_1 + 0x1c);
  local_18 = *(undefined4 *)(param_1 + 0x28);
  local_14 = *(undefined4 *)(param_1 + 0x2c);
  local_10 = *(undefined4 *)(param_1 + 0x24);
  local_c = *(undefined4 *)(param_1 + 0x20);
  iVar1 = FUN_67fcb340(0x80005869,param_1,&local_1c);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  return iVar1 != 0;
}

