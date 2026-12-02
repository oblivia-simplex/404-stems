// FUN_67fd0b28 @ 0x67fd0b28 (70 bytes)

int FUN_67fd0b28(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 3;
  }
  if (*(char *)((int)param_1 + 0x46) != '\x01') {
    *(undefined1 *)((int)param_1 + 0x46) = 1;
    if (*(char *)(param_1 + 0x11) == '\0') {
      iVar1 = FUN_67fd83c8(*param_1);
      iVar2 = 0;
      if (iVar1 != 0) {
        *(undefined1 *)((int)param_1 + 0x46) = 0;
        iVar2 = iVar1;
      }
      return iVar2;
    }
    param_1[0xf] = param_3;
    param_1[0x10] = param_4;
    return 0;
  }
  return 2;
}

