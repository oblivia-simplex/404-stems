// FUN_68075c48 @ 0x68075c48 (214 bytes)

int FUN_68075c48(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_30;
  undefined4 local_2c [2];
  
  local_30 = 0;
  local_2c[0] = DAT_68076050;
  if (((param_1 == 0) || (param_2 == 0)) || (iVar1 = *(int *)(param_1 + 0x22c), iVar1 == 0)) {
    iVar2 = 10;
  }
  else if ((*(char *)(param_1 + 600) == '\0') || ((*(byte *)(param_1 + 0x268) & 0x18) != 0)) {
LAB_68075ccc:
    iVar2 = FUN_6807ece0(iVar1,local_2c,*(undefined4 *)(param_1 + 0x23c),
                         *(undefined2 *)(param_1 + 0x240),1,&local_30,0,0);
    if (iVar2 == 0) {
      if (local_30 == 1) {
        if ((int)((uint)*(byte *)(param_1 + 0x208) << 0x1b) < 0) {
          FUN_68079ac2(iVar1,param_1);
        }
        if ((int)((uint)*(byte *)(DAT_68076054 + iVar1) << 0x1d) < 0) {
          iVar2 = FUN_6807849c(iVar1,0);
        }
      }
      else {
LAB_68075cf0:
        iVar2 = 0x11;
      }
    }
  }
  else {
    uVar3 = 1;
    do {
      if (*(byte *)(param_1 + 600) < uVar3) goto LAB_68075ccc;
      iVar2 = FUN_6806cb68(param_2,0);
      if (((iVar2 == 0) &&
          (iVar2 = FUN_6807ece0(iVar1,local_2c,*(undefined4 *)(param_2 + 0x5c),
                                *(undefined2 *)(param_2 + 0x60),1,&local_30,0,0), iVar2 == 0)) &&
         (local_30 != 1)) goto LAB_68075cf0;
      uVar3 = uVar3 + 1;
    } while (iVar2 == 0);
  }
  return iVar2;
}

