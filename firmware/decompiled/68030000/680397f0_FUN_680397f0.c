// FUN_680397f0 @ 0x680397f0 (74 bytes)

void FUN_680397f0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  if (-1 < param_1[0x1f]) {
    param_1[0x1f] = -1;
    param_1[0x20] = -1;
  }
  if (*(char *)((int)param_1 + 0x95) != '\0') {
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    uStack_10 = param_2;
    uStack_c = param_3;
    iVar1 = FUN_6808c620(param_1 + 1,&uStack_10);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x20))(param_1);
    }
    (**(code **)(*param_1 + 0x24))(param_1);
  }
  return;
}

