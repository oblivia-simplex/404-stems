// FUN_680f3618 @ 0x680f3618 (330 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f3618(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    return;
  }
  uVar4 = (uint)DAT_82e0e755;
  uVar2 = *(uint *)(param_1 + 0x1a90);
  cVar5 = uVar2 != uVar4;
  *(char *)(param_1 + 0x1a94) = cVar5;
  if (uVar4 == 2) {
    if (uVar2 == 2 || uVar2 == 0xffffffff) {
      iVar1 = *(int *)(param_1 + 0x1aa4);
      if (iVar1 != 0) goto LAB_680f365c;
LAB_680f3682:
      *(undefined4 *)(param_1 + 0x1aa4) = 10;
      *(undefined1 *)(param_1 + 0x1a9e) = 1;
      *(byte *)(param_1 + 0x1a9f) = *(byte *)(param_1 + 0x1a9f) ^ 1;
      iVar1 = FUN_68093ee0(param_1);
    }
    else {
      uVar3 = FUN_68087d80(param_1,1);
                    /* "RECORDING" */
      FUN_68099ab0(s_RECORDING_680f3764,uVar3);
      iVar1 = *(int *)(param_1 + 0x1aa4);
      if (iVar1 == 0) goto LAB_680f3682;
LAB_680f365c:
      *(int *)(param_1 + 0x1aa4) = iVar1 + -1;
      iVar1 = FUN_68093ee0(param_1);
    }
    if (iVar1 != 0) {
      return;
    }
    cVar5 = *(char *)(param_1 + 0x1a94);
  }
  if (cVar5 == '\0') {
    if ((*(char *)(param_1 + 0x1a9d) == '\0') &&
       (*(char *)(param_1 + 0x1a9e) == '\0' && param_2 == 0)) goto LAB_680f3722;
    if (param_2 != 0) goto LAB_680f36a8;
  }
  else {
LAB_680f36a8:
    FUN_680f3770(param_1,uVar4);
    FUN_68083390(param_1,_DAT_80592364,uVar4);
    if ((*(char *)(param_1 + 0x1a94) != '\0') && (iVar1 = FUN_680899d8(param_1), iVar1 != 0)) {
      FUN_680899b8(param_1);
    }
  }
  if (*(char *)(param_1 + 0x1a94) != '\0' || param_2 != 0) {
    FUN_680f2780(param_1);
  }
  FUN_680f2670(param_1);
  if (*(char *)(param_1 + 0x1a9d) != '\0') {
    *(undefined1 *)(param_1 + 0x1a9d) = 0;
  }
  if (*(char *)(param_1 + 0x1a9e) != '\0') {
    *(undefined1 *)(param_1 + 0x1a9e) = 0;
  }
LAB_680f3722:
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a70));
  *(uint *)(param_1 + 0x1a90) = uVar4;
  iVar1 = FUN_6809f928();
  if ((iVar1 != 1) && (uVar4 == 0)) {
    FUN_680a2b80(0x82e01144,0x34,1,0);
    return;
  }
  FUN_680a2b80(0x82e01144,0x34,0,0);
  return;
}

