// FUN_680fc188 @ 0x680fc188 (76 bytes)

void FUN_680fc188(int param_1)

{
  int iVar1;
  
  iVar1 = sys_get(&DAT_80591adc,0x23,0);
  if (*(int *)(param_1 + 0x1b64) != iVar1) {
    *(int *)(param_1 + 0x1b64) = iVar1;
    FUN_68095ad8(param_1);
  }
  iVar1 = sys_get(&DAT_80591adc,0x2c,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1b70) = 2;
    if (*(char *)(param_1 + 0x94) != '\0') {
      *(undefined1 *)(param_1 + 0x55) = 1;
    }
    *(undefined1 *)(param_1 + 0x78) = 1;
    return;
  }
  return;
}

