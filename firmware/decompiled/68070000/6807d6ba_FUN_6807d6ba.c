// FUN_6807d6ba @ 0x6807d6ba (268 bytes)

int FUN_6807d6ba(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
                undefined4 param_7,int *param_8,int *param_9)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  int local_30;
  int local_2c;
  int local_28;
  
  local_30 = -1;
  local_2c = 0;
  iVar4 = *(int *)(param_1 + 0x34);
  if ((**(int **)(param_1 + 4) == 1) &&
     ((cVar1 = *(char *)(iVar4 + 0x2d), cVar1 == '\0' || (cVar1 == '\x01')))) {
    if ((cVar1 != '\0') && (cVar1 != '\x01')) {
      return 0xc;
    }
    if (param_2 < *(uint *)(iVar4 + 0x34)) {
      *param_8 = *(int *)(iVar4 + 0x40) + param_2;
    }
    else {
      *param_8 = -1;
    }
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x30) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 4) = 1;
    }
  }
  else {
    uVar3 = (uint)*(byte *)(iVar4 + 0x2f);
    if (param_3 == 2) {
      local_28 = *(byte *)(iVar4 + 0x2e) + uVar3;
      iVar2 = thunk_EXT_FUN_0000e57e(param_5,param_6,local_28,uVar3,&local_30,&local_2c);
      lVar5 = thunk_EXT_FUN_0000e558(1,0,local_28);
      iVar2 = FUN_6807e8ca(param_1,param_2 >> uVar3,
                           iVar2 + (uint)(((uint)(lVar5 + -1) & param_5) != 0 ||
                                         ((uint)((ulonglong)(lVar5 + -1) >> 0x20) & param_6) != 0),
                           param_7);
      if (iVar2 != 0) {
        return iVar2;
      }
      *param_9 = local_2c << *(sbyte *)(iVar4 + 0x2f);
    }
    else {
      iVar2 = FUN_6807d634(param_1,param_2 >> uVar3,param_3,&local_30);
      if (iVar2 != 0) {
        return iVar2;
      }
      *param_9 = 1 << *(sbyte *)(iVar4 + 0x2f);
    }
    if (local_30 == -1) {
      *param_8 = -1;
    }
    else {
      *param_8 = (*(int *)(iVar4 + 0xc) - 1U & param_2) +
                 (local_30 + -2 << *(sbyte *)(iVar4 + 0x2f)) + *(int *)(iVar4 + 0x44);
    }
  }
  return 0;
}

