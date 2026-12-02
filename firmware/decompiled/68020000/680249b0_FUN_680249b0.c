// FUN_680249b0 @ 0x680249b0 (316 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680249b0(undefined4 *param_1)

{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_20;
  
  uVar4 = FUN_68086a48((int)*(short *)(_DAT_80591f60 + 0x4e));
  sVar3 = *(short *)(_DAT_80591f60 + 10);
  iVar5 = 0;
  if (*(short *)((int)param_1 + 0xe) != 100) {
    iVar5 = *(int *)(_DAT_80591f60 + 0x38);
  }
  FUN_68073420();
  iVar6 = 0;
  uVar4 = (uint)(3 < (uVar4 & 0xffff) - 1);
  iVar7 = param_1[1];
  iVar8 = (int)sVar3 << uVar4;
  iVar5 = iVar5 << uVar4;
  if (0 < iVar8) {
    iVar6 = iVar8 + -1;
  }
  if (iVar7 == 2) {
    *(short *)param_1[5] = (short)iVar5;
    *(short *)(param_1[5] + 2) = (short)iVar6;
    return 1;
  }
  if (iVar7 != 1) {
    if (iVar7 != 0) {
      return -1;
    }
    return (int)*(short *)(_DAT_80591f60 + 0x50);
  }
  sVar3 = *(short *)(param_1 + 3);
  if ((sVar3 < iVar5) || (iVar5 = iVar6, iVar6 < sVar3)) {
    sVar3 = (short)iVar5;
    *(short *)(param_1 + 3) = sVar3;
  }
  psVar1 = (short *)(_DAT_80591f60 + 0x4e);
  *(short *)(_DAT_80591f60 + 0x50) = sVar3;
  uVar4 = FUN_68086a48((int)*psVar1);
  uVar2 = *(ushort *)(_DAT_80591f60 + 0x50);
  FUN_68073420();
  if ((uVar4 & 0xffff) < 5) {
    if ((short)(uVar4 << 2) < 1) {
      iVar5 = -1;
      goto LAB_68024ab6;
    }
LAB_68024a90:
    sVar3 = (short)uVar4 * uVar2 * 4;
  }
  else {
    if ((uVar2 & 1) == 0) {
      uVar2 = (ushort)(((int)(short)(uVar2 - ((short)uVar2 >> 0xf)) & 0x1ffffU) >> 1);
      goto LAB_68024a90;
    }
    if ((short)((short)(uVar4 << 2) + -0x10) < 1) {
      iVar5 = -1;
      goto LAB_68024ab6;
    }
    sVar3 = (short)uVar4 * (short)(((int)(short)(uVar2 - ((short)uVar2 >> 0xf)) & 0x1ffffU) >> 1) *
            4 + 0x10;
  }
  iVar5 = (int)sVar3;
LAB_68024ab6:
  iStack_20 = func_0x68073518();
  iStack_20 = iVar5 * iStack_20;
  FUN_68006d68(&iStack_20);
  func_0x68006d50((int)*(short *)(_DAT_80591f60 + 0x5c),(int)*(short *)(_DAT_80591f60 + 0x5e));
  FUN_6801f7a8();
  FUN_68067570(*param_1);
  return 1;
}

