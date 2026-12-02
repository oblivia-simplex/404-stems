// FUN_68156788 @ 0x68156788 (326 bytes)

undefined4 FUN_68156788(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
  if (iVar4 < 2) {
    if (iVar3 != 0) {
      iVar4 = param_3 * *(int *)(iVar3 + 0xc) * 2 + 0x200;
      iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,iVar4);
      if (iVar3 != 0) {
        uVar1 = thunk_EXT_FUN_0001ba9a(iVar3 + (iVar4 - *(int *)(iVar3 + 4)) + 0x20);
        *(undefined2 *)(param_1 + 0x244) = uVar1;
        *(undefined2 *)(*(int *)(param_1 + 0x24c) + *(short *)(param_1 + 0x250) * 2) = uVar1;
        sVar2 = *(short *)(param_1 + 0x250) + 1;
        if (*(short *)(param_1 + 0x248) <= sVar2) {
          sVar2 = 0;
        }
        *(short *)(param_1 + 0x250) = sVar2;
        return 1;
      }
    }
  }
  else if (iVar3 != 0) {
    iVar4 = param_3 * 2 * *(int *)(iVar3 + 0xc) + 0x200;
    iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,iVar4);
    if (iVar3 != 0) {
      uVar1 = thunk_EXT_FUN_0001ba9a(iVar3 + (iVar4 - *(int *)(iVar3 + 4)) + 0x20);
      *(undefined2 *)(param_1 + 0x244) = uVar1;
      *(undefined2 *)(*(int *)(param_1 + 0x24c) + *(short *)(param_1 + 0x250) * 2) = uVar1;
      sVar2 = *(short *)(param_1 + 0x250) + 1;
      if (*(short *)(param_1 + 0x248) <= sVar2) {
        sVar2 = 0;
      }
      *(short *)(param_1 + 0x250) = sVar2;
      iVar3 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      iVar4 = param_3 * 2 * *(int *)(iVar3 + 0xc);
      if (*(int *)(iVar3 + 0xc) != 1) {
        iVar4 = iVar4 + 2;
      }
      iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,iVar4 + 0x200);
      if (iVar3 != 0) {
        uVar1 = thunk_EXT_FUN_0001ba9a(iVar3 + ((iVar4 + 0x200) - *(int *)(iVar3 + 4)) + 0x20);
        *(undefined2 *)(param_1 + 0x370) = uVar1;
        *(undefined2 *)(*(int *)(param_1 + 0x378) + *(short *)(param_1 + 0x37c) * 2) = uVar1;
        sVar2 = *(short *)(param_1 + 0x37c) + 1;
        if (*(short *)(param_1 + 0x374) <= sVar2) {
          sVar2 = 0;
        }
        *(short *)(param_1 + 0x37c) = sVar2;
        return 1;
      }
    }
  }
  return 0xffffffff;
}

