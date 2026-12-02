// FUN_680888a0 @ 0x680888a0 (202 bytes)

int FUN_680888a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar5 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar5 = 0;
    if ((iVar4 < *(int *)(param_1 + 4)) && (0 < param_3)) {
      iVar1 = *(int *)(param_1 + 0x14);
      iVar3 = *(int *)(param_1 + 0x18);
      iVar5 = 0;
      if (iVar3 <= iVar1) goto LAB_68088900;
      while( true ) {
        iVar4 = iVar3 - iVar1;
        if (param_3 < iVar3 - iVar1) {
          iVar4 = param_3;
        }
        thunk_EXT_FUN_0000f64e(param_2,*(undefined4 *)(param_1 + 0x20),iVar4);
        param_3 = param_3 - iVar4;
        iVar5 = iVar5 + iVar4;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar4;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar4;
        if (param_3 < 1) break;
        param_2 = param_2 + iVar4;
        iVar4 = *(int *)(param_1 + 0x10);
LAB_68088900:
        do {
          iVar3 = *(int *)(param_1 + 0xc);
          iVar4 = iVar4 + iVar3;
          iVar1 = *(int *)(param_1 + 4) - iVar4;
          if (iVar1 < 1) {
            return iVar5;
          }
          if (iVar1 < iVar3) {
            iVar3 = iVar1;
          }
          if (*(int *)(param_1 + 8) != iVar4) {
            uVar2 = FUN_6815a768(*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 8),iVar4,
                                 iVar4 >> 0x1f,0);
            *(undefined4 *)(param_1 + 8) = uVar2;
          }
          iVar1 = thunk_FUN_680a4708(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x1c)
                                     ,iVar3);
          if (iVar3 != iVar1) {
            *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
            *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
            return iVar5;
          }
          *(int *)(param_1 + 0x10) = iVar4;
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar3;
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
          iVar1 = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(int *)(param_1 + 0x18) = iVar3;
        } while (iVar3 < 1);
      }
    }
  }
  return iVar5;
}

