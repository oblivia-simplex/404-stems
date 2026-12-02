// FUN_68072f72 @ 0x68072f72 (172 bytes)

int FUN_68072f72(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int local_18;
  
  local_18 = 0;
  uVar1 = FUN_6807b892(param_5,1);
  if ((0xff < uVar1) || (0x103 < uVar1 + *(int *)(param_2 + 0x230))) {
    return 2;
  }
  if ((*(byte *)(param_1 + 0x208) & 1) != 0) {
    return 0x18;
  }
  iVar2 = FUN_680619bc(param_1);
  if ((iVar2 != 0) || (iVar2 = FUN_68072e4e(param_1), iVar2 != 0)) {
    return 0x13;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x1b)) {
    return 0;
  }
  iVar2 = FUN_6807b8e2(param_3,&DAT_680731a4);
  if ((iVar2 != 0) && (iVar2 = FUN_6807b8e2(param_3,&LAB_680731a8), iVar2 != 0)) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x1b)) {
      return 0;
    }
    iVar2 = FUN_6806df62(param_1,&local_18);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (local_18 == 0) {
      iVar2 = FUN_6806dfdc(param_1,&local_18);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (local_18 != 0) {
        return 0x13;
      }
      iVar2 = FUN_6807621c(param_1,param_4,&local_18);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (local_18 != 0) {
        return 10;
      }
      return 0;
    }
  }
  return 0x1c;
}

