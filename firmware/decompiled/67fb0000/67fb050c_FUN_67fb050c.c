// FUN_67fb050c @ 0x67fb050c (108 bytes)

int FUN_67fb050c(int param_1)

{
  int iVar1;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_20 = 1;
  uStack_1c = DAT_67fb0630;
  iVar1 = FUN_67fa8f34(*(undefined4 *)(param_1 + 4),&local_20);
  if (-1 < iVar1) {
    if (*(char *)(param_1 + 0x88) != '\0') {
      return iVar1;
    }
    local_18 = 1;
    uStack_14 = DAT_67fb0634;
    local_38 = *DAT_67fb0638;
    thunk_EXT_FUN_80090428(DAT_67fb063c,0x12,&local_38);
    iVar1 = FUN_67fa8f34(0x51,&local_18);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  iStack_24 = param_1 + 0x6c;
  local_30 = 2;
  uStack_2c = 0x1ae2;
  local_28 = DAT_67fb0640;
  local_38 = 6;
  iStack_34 = iVar1;
  FUN_67fb277e(1,DAT_67fb0640 + 4,0);
  return iVar1;
}

