// FUN_67fc1274 @ 0x67fc1274 (214 bytes)

void FUN_67fc1274(char *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*param_1 != '\0') {
    if (param_3 < 1) {
      return;
    }
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x74);
      if (*(int *)(param_1 + 0x198) != iVar1) {
        iVar2 = -1;
        if (iVar1 < *(int *)(param_1 + 0x198)) {
          iVar2 = 1;
        }
        *(int *)(param_1 + 0x74) = iVar1 + iVar2;
      }
      if (*param_1 == '\0') {
        return;
      }
      iVar1 = thunk_EXT_FUN_80007700(param_1);
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 == 0x33) {
        iVar2 = iVar6 * param_4 + *(int *)(param_1 + 0xc) * 2;
LAB_67fc12a6:
        iVar2 = iVar2 + 1;
      }
      else {
        if (iVar2 != -0x33) {
          iVar3 = param_2 + *(int *)(param_1 + 0xc) * 8;
          iVar4 = iVar1;
          if (0 < iVar2) {
            iVar4 = (iVar1 * (0x32 - iVar2)) / 0x32;
          }
          *(int *)(iVar3 + iVar5 * 4) = *(int *)(iVar3 + iVar5 * 4) + iVar4;
          if (*(int *)(param_1 + 8) < 0) {
            iVar2 = iVar6 * param_4 + *(int *)(param_1 + 0xc) * 2;
            iVar1 = ((*(int *)(param_1 + 8) + 0x32) * iVar1) / 0x32;
          }
          else {
            iVar2 = iVar5 + *(int *)(param_1 + 0xc) * 2;
          }
          goto LAB_67fc12a6;
        }
        iVar2 = iVar6 * param_4 + *(int *)(param_1 + 0xc) * 2;
      }
      param_3 = param_3 + -1;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + param_4;
      *(int *)(param_2 + iVar2 * 4) = iVar1 + *(int *)(param_2 + iVar2 * 4);
    } while (param_3 != 0);
  }
  return;
}

