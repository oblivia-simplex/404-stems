// FUN_6813cae0 @ 0x6813cae0 (156 bytes)

void FUN_6813cae0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 local_40 [16];
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x120) != 0) {
    return;
  }
  local_20 = *(undefined4 *)(param_1 + 4);
  local_14 = *(undefined4 *)(param_1 + 0x10);
  local_18 = *(undefined4 *)(param_1 + 0xc);
  local_1c = *(int *)(param_1 + 8) + -1;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_20);
  if (*(char *)(param_1 + 0xa8) != '\0') {
    iVar3 = *(int *)(param_1 + 0x118);
    thunk_EXT_FUN_0000f8ec(local_40,*(int *)(param_1 + 0xac) + param_1 + 0xb4,iVar3);
    iVar1 = (int)(short)local_20;
    iVar2 = (int)(short)local_1c;
    *(undefined1 *)((int)local_40 + iVar3) = 0;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),iVar1,iVar2,local_40);
    return;
  }
  local_40[0] = 0x20;
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)local_20,(int)(short)local_1c,local_40);
  return;
}

