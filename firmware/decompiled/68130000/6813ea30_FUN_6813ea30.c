// FUN_6813ea30 @ 0x6813ea30 (126 bytes)

int FUN_6813ea30(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  iStack_20 = param_1[1];
  uStack_34 = 0x8022ca38;
  iStack_28 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_24 = 0;
  iVar2 = FUN_681053c8(&uStack_34);
  iVar1 = iStack_30;
  if (iVar2 != 0) {
    param_1[2] = iStack_30;
    param_1[3] = iStack_2c;
    param_1[4] = iStack_28;
    thunk_EXT_FUN_0000f85a((int)param_1 + 0x15,0x800);
    param_1[0x209] = iStack_1c;
    param_1[0x20a] = iStack_18;
    if (iStack_18 == 0x18) {
      param_1[2] = iVar1 + 2;
      (**(code **)(*param_1 + 0x18))(param_1);
    }
    param_1[0x206] = 1;
    param_1[0x207] = 0;
    return iVar2;
  }
  *(undefined1 *)(param_1 + 5) = uStack_24;
  return 0;
}

