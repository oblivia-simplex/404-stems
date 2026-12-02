// FUN_68075936 @ 0x68075936 (178 bytes)

int FUN_68075936(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_38 [32];
  int local_18 [2];
  
  local_18[0] = 0;
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x22c), iVar2 == 0)) {
    iVar1 = 10;
  }
  else if ((*(uint *)(param_1 + 0x23c) < (uint)(*(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x34))) ||
          (*(uint *)(iVar2 + 0x14) <= *(uint *)(param_1 + 0x23c))) {
    iVar1 = 0x10;
  }
  else if (*(int *)(param_1 + 0x234) == 1) {
    iVar1 = 0xe;
  }
  else {
    if (param_2 != 0) {
      *(uint *)(param_1 + 0x208) = *(uint *)(param_1 + 0x208) | 0x20;
    }
    FUN_6806aac6(local_38,param_1 + 0x25b,*(undefined1 *)(param_1 + 0x208));
    if (local_38[0] == -0x1b) {
      local_38[0] = '\x05';
    }
    FUN_6807512e(local_38,param_1);
    iVar1 = FUN_6807ece0(iVar2,local_38,*(undefined4 *)(param_1 + 0x23c),
                         *(undefined2 *)(param_1 + 0x240),0x20,local_18,0,0);
    if (iVar1 == 0) {
      if (local_18[0] == 0x20) {
        if ((int)((uint)*(byte *)(param_1 + 0x208) << 0x1b) < 0) {
          FUN_68079aa6(iVar2,param_1);
        }
      }
      else {
        iVar1 = 0x11;
      }
    }
  }
  return iVar1;
}

