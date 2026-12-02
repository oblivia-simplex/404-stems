// FUN_68077440 @ 0x68077440 (130 bytes)

int FUN_68077440(int param_1)

{
  int iVar1;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  int local_3c;
  undefined2 local_38;
  undefined1 local_30 [20];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  
  local_38 = 0x40;
  local_3c = (*(int *)(param_1 + 0x1c) + -2 << *(sbyte *)(param_1 + 0x2f)) +
             *(int *)(param_1 + 0x44);
  local_40 = param_1;
  iVar1 = FUN_680684b8(param_1,&local_4c,&local_48);
  if (iVar1 == 0) {
    local_10 = 0;
    thunk_EXT_FUN_0000f89e(local_30,0x20);
    iVar1 = local_40;
    FUN_6807f3a2(local_30,0,0x20);
    local_30[0] = 0x82;
    local_1c = local_4c;
    local_18 = local_48;
    uStack_14 = uStack_44;
    iVar1 = FUN_6807ece0(iVar1,local_30,local_3c,local_38,0x20,&local_10,0,0);
    if ((iVar1 == 0) && (local_10 != 0x20)) {
      iVar1 = 0x11;
    }
  }
  return iVar1;
}

