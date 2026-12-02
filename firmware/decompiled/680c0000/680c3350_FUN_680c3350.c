// FUN_680c3350 @ 0x680c3350 (72 bytes)

undefined4 FUN_680c3350(int param_1,uint param_2)

{
  int iVar1;
  
  if (0x100 < param_2) {
    return 0xffffffff;
  }
  iVar1 = param_1 + param_2 * 0x10;
  if (*(int *)(iVar1 + 0x204) == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 0x210) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x204) = 0;
  *(int *)(param_1 + 0x1204) = *(int *)(param_1 + 0x1204) + -1;
  *(undefined4 *)(iVar1 + 0x208) = 0;
  *(undefined4 *)(iVar1 + 0x20c) = 0;
  return 0;
}

