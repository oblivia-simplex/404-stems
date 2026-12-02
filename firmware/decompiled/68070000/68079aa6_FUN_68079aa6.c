// FUN_68079aa6 @ 0x68079aa6 (28 bytes)

void FUN_68079aa6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_68079d60;
  if ((((param_1 != 0) && (param_2 != 0)) &&
      ((int)((uint)*(byte *)(DAT_68079d64 + param_1) << 0x1e) < 0)) &&
     ((int)((uint)*(byte *)(param_2 + 0x208) << 0x1b) < 0)) {
    if (((param_1 != 0) && (param_2 != 0)) &&
       (((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0 &&
        ((int)((uint)*(byte *)(param_2 + 0x208) << 0x1b) < 0)))) {
      FUN_680786c8();
      iVar4 = DAT_68079d60 + 0x10;
      iVar3 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
      iVar2 = DAT_68079d68;
      iVar3 = iVar4 + iVar3 * 0x478 + DAT_68079d68;
      if (*(int *)(iVar3 + 0x234) == *(int *)(param_2 + 0x234)) {
        thunk_EXT_FUN_0000f75c(iVar3,param_2,0x478);
      }
      for (iVar3 = *(int *)(DAT_68079d6c + 600); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x120c)) {
        iVar4 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
        iVar4 = iVar3 + iVar4 * 0x478 + iVar2;
        if (*(int *)(iVar4 + 0x234) == *(int *)(param_2 + 0x234)) {
          thunk_EXT_FUN_0000f75c(iVar4,param_2,0x478);
        }
      }
      FUN_68078700(iVar1);
      return;
    }
    return;
  }
  return;
}

