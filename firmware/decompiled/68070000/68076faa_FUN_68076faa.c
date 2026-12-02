// FUN_68076faa @ 0x68076faa (188 bytes)

int FUN_68076faa(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [32];
  int local_18;
  
  local_18 = 0;
  thunk_EXT_FUN_0000f89e(auStack_38,0x20);
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x22c), iVar2 == 0)) {
    iVar1 = 10;
  }
  else if (*(uint *)(param_1 + 0x23c) < *(uint *)(iVar2 + 0x44)) {
    iVar1 = 0x1c;
  }
  else if (*(uint *)(param_1 + 0x23c) < *(uint *)(iVar2 + 0x14)) {
    if ((*(int *)(param_1 + 0x234) == 1) ||
       (((*(char *)(iVar2 + 0x2d) == '\x02' || (*(char *)(iVar2 + 0x2d) == '\x03')) &&
        (*(int *)(param_1 + 0x234) == *(int *)(iVar2 + 0x1c))))) {
      iVar1 = 0xe;
    }
    else {
      if (param_2 == 1) {
        *(uint *)(param_1 + 0x208) = *(uint *)(param_1 + 0x208) | 0x20;
      }
      iVar1 = FUN_6807656a(param_1,param_1 + 0x25a);
      if (iVar1 == 0) {
        FUN_6807648c(auStack_38,param_1);
        iVar1 = FUN_6807ece0(iVar2,auStack_38,*(undefined4 *)(param_1 + 0x23c),
                             *(undefined2 *)(param_1 + 0x240),0x20,&local_18,0,0);
        if (iVar1 == 0) {
          if (local_18 == 0x20) {
            if ((int)((uint)*(byte *)(param_1 + 0x208) << 0x1b) < 0) {
              FUN_68079aa6(iVar2,param_1);
            }
          }
          else {
            iVar1 = 0x11;
          }
        }
      }
    }
  }
  else {
    iVar1 = 0x10;
  }
  return iVar1;
}

