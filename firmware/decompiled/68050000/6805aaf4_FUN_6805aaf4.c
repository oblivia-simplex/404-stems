// FUN_6805aaf4 @ 0x6805aaf4 (388 bytes)

int FUN_6805aaf4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  
  iStack_24 = 0;
  uStack_20 = 0;
  iStack_1c = 0;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_4 == 0 || (iVar4 = *(int *)(param_3 + 0x22c), iVar4 == 0)))) {
    return 10;
  }
  iVar1 = FUN_6805b4ba(iVar4,param_1,param_3,&iStack_24,&uStack_20);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar5 = uStack_20;
  iVar1 = iStack_1c;
  iVar2 = FUN_6805b562(iVar4,param_2,param_4);
  if (iVar2 != 0) {
    uVar3 = thunk_FUN_6807e76c(iVar4);
    iVar4 = FUN_6807c380(iVar4,iStack_24,uVar3);
    return iVar4;
  }
  if (**(int **)(param_1 + 4) == 0) {
    if (**(int **)(param_2 + 4) != 0) {
      *(undefined4 *)(param_3 + 0x234) = *(undefined4 *)(param_4 + 0x234);
      *(undefined1 *)(param_3 + 0x242) = *(undefined1 *)(param_4 + 0x242);
    }
  }
  else {
    iVar2 = **(int **)(param_2 + 4);
    if (iVar2 != 0) {
      if (*(char *)(iVar4 + 0x2d) == '\x03') {
        if ((*(char *)(*(int *)(param_3 + 0x22c) + 0x2d) == '\x03') &&
           ((~*(byte *)(param_3 + 0x242) & 3) == 0)) {
          if ((*(char *)(*(int *)(param_4 + 0x22c) + 0x2d) == '\x03') &&
             (((~*(byte *)(param_4 + 0x242) & 3) == 0 &&
              (*(int *)(param_4 + 0x234) == iStack_24 + 1)))) goto LAB_6805ac5a;
          if ((*(int *)(param_3 + 0x234) != iStack_24) &&
             (iVar2 = FUN_6805bd1a(iVar4,*(int *)(param_3 + 0x234),iStack_24,0,uVar5,iVar1),
             iVar2 != 0)) {
            return iVar2;
          }
          *(undefined1 *)(param_3 + 0x242) = 1;
        }
        if ((*(char *)(*(int *)(param_4 + 0x22c) + 0x2d) == '\x03') &&
           ((~*(byte *)(param_4 + 0x242) & 3) == 0)) {
          if ((*(char *)(*(int *)(param_3 + 0x22c) + 0x2d) == '\x03') &&
             ((~*(byte *)(param_3 + 0x242) & 3) == 0)) goto LAB_6805ac5a;
          iVar2 = thunk_EXT_FUN_0000e57e
                            (*(undefined4 *)(param_4 + 0x210),*(undefined4 *)(param_4 + 0x214),
                             (uint)*(byte *)(iVar4 + 0x2e) + (uint)*(byte *)(iVar4 + 0x2f));
          iVar1 = FUN_6805bd1a(iVar4,*(int *)(param_4 + 0x234),iVar2 + *(int *)(param_4 + 0x234),1,
                               uVar5,iVar1);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        if ((*(char *)(*(int *)(param_3 + 0x22c) + 0x2d) == '\x03') &&
           ((~*(byte *)(param_3 + 0x242) & 3) == 0)) goto LAB_6805ac5a;
        iVar2 = *(int *)(param_4 + 0x234);
      }
      iVar1 = FUN_6807c380(iVar4,iStack_24,iVar2);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
LAB_6805ac5a:
  iVar1 = *(uint *)(param_4 + 0x210) + uStack_20;
  iVar2 = *(int *)(param_4 + 0x214) + iStack_1c + (uint)CARRY4(*(uint *)(param_4 + 0x210),uStack_20)
  ;
  *(int *)(param_3 + 0x210) = iVar1;
  *(int *)(param_3 + 0x214) = iVar2;
  if (*(char *)(iVar4 + 0x2d) == '\x03') {
    *(int *)(param_3 + 0x260) = iVar1;
    *(int *)(param_3 + 0x264) = iVar2;
  }
  return 0;
}

