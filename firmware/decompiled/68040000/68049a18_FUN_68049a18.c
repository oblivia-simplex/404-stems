// FUN_68049a18 @ 0x68049a18 (392 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68049a18(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  if (_DAT_82e00a20 == 0) {
    iVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
    if (iVar4 == 0) {
      pcVar7 = *(code **)(_DAT_82e009d0 + 8);
      iVar3 = (int)(short)((short)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c) >> 4) + 0x21);
    }
    else {
      iVar3 = 10;
      pcVar7 = *(code **)(_DAT_82e009d0 + 8);
    }
    (*pcVar7)(&DAT_82e009d0,iVar3,0xffffffff);
  }
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar5 = *(int *)(param_1 + 0x1a80);
  if (DAT_80591a37 == '\0') {
    if ((-1 < iVar5) && (*(int *)(param_1 + 0x1a94) != 0)) {
      FUN_68095ad8();
    }
    uVar6 = 0xffffffff;
LAB_68049ae4:
    *(undefined4 *)(param_1 + 0x1a80) = uVar6;
  }
  else {
    if (iVar5 < 0) {
      *(undefined4 *)(param_1 + 0x1a80) = 0x14;
      if (*(int *)(param_1 + 0x1a94) == 0) {
        uVar6 = 0x13;
        goto LAB_68049ae4;
      }
      FUN_68095ad8();
      iVar5 = *(int *)(param_1 + 0x1a80) + -1;
      *(int *)(param_1 + 0x1a80) = iVar5;
    }
    else {
      iVar5 = iVar5 + -1;
      *(int *)(param_1 + 0x1a80) = iVar5;
    }
    if ((iVar5 == 10) && (*(int *)(param_1 + 0x1a94) != 0)) {
      FUN_68095ad8();
    }
  }
  if (*(int *)(param_1 + 0x1a9c) != 0) {
    FUN_68095ad8();
  }
  if ((((*(int *)(param_1 + 0x1ab8) != iVar1) || (iVar2 != *(int *)(param_1 + 0x1abc))) ||
      (*(int *)(param_1 + 0x1ac8) != iVar3)) ||
     ((*(int *)(param_1 + 0x1acc) != iVar4 || (*(char *)(param_1 + 0x1aec) != '\0')))) {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    iVar2 = *(int *)(param_1 + 0x1acc);
    if (iVar2 == iVar1) {
      *(int *)(param_1 + 0x1acc) = iVar1;
      iVar1 = *(int *)(param_1 + 0x1a98);
    }
    else {
      if ((iVar1 != 3) && (iVar2 == 3)) {
        FUN_680a34b8();
        iVar2 = *(int *)(param_1 + 0x1acc);
      }
      if ((iVar1 < 2) && (iVar2 == 2)) {
        FUN_680a34b8();
      }
      *(int *)(param_1 + 0x1acc) = iVar1;
      (*(code *)**(undefined4 **)(param_1 + 0x1a6c))((undefined4 *)(param_1 + 0x1a6c),0,0,0);
      iVar1 = *(int *)(param_1 + 0x1a98);
    }
    if (iVar1 != 0) {
      FUN_68095ad8();
    }
    if (*(int *)(param_1 + 0x1a9c) != 0) {
      FUN_68095ad8();
    }
  }
  if (*(int *)(param_1 + 0x1aa4) != 0) {
    FUN_68095ad8();
  }
  *(undefined1 *)(param_1 + 0x1aec) = 0;
  return;
}

