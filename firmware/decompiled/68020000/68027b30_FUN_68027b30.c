// FUN_68027b30 @ 0x68027b30 (470 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68027b30(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  sVar3 = *(short *)(param_1 + 0xc);
  uVar4 = FUN_68086a48((int)*(short *)(_DAT_80591f60 + 0x4e));
  iVar8 = *(int *)(param_1 + 4);
  if (iVar8 == 2) {
    **(undefined2 **)(param_1 + 0x14) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 2) = 6;
    return 1;
  }
  if (iVar8 == 1) {
    return 1;
  }
  if (iVar8 != 0) {
    return 0xffffffff;
  }
  if (sVar3 < 0) {
    return (int)*(short *)(_DAT_80591f60 + 0x50);
  }
  uVar5 = FUN_68086a48((int)*(short *)(_DAT_80591f60 + 0x4e));
  uVar1 = *(ushort *)(_DAT_80591f60 + 0x50);
  FUN_68073420();
  if ((uVar5 & 0xffff) < 5) {
    if (sVar3 < (short)(uVar5 << 2)) goto LAB_68027bc0;
LAB_68027bf0:
    iVar8 = -1;
  }
  else {
    if ((uVar1 & 1) == 0) {
      uVar1 = (ushort)((uint)((int)(short)(uVar1 - ((short)uVar1 >> 0xf)) << 0xf) >> 0x10);
LAB_68027bc0:
      sVar2 = (short)uVar5 * uVar1 * 4;
    }
    else {
      if ((short)((short)(uVar5 << 2) + -0x10) <= sVar3) goto LAB_68027bf0;
      sVar2 = (short)uVar5 *
              (short)((uint)((int)(short)(uVar1 - ((short)uVar1 >> 0xf)) << 0xf) >> 0x10) * 4 + 0x10
      ;
    }
    iVar8 = (int)(short)(sVar2 + sVar3);
  }
  uVar5 = FUN_68086a48((int)*(short *)(_DAT_80591f60 + 0x4e));
  uVar1 = *(ushort *)(_DAT_80591f60 + 0x50);
  FUN_68073420();
  if ((uVar5 & 0xffff) < 5) {
    if (0 < (short)(uVar5 << 2)) goto LAB_68027c34;
  }
  else {
    if ((uVar1 & 1) == 0) {
      uVar1 = (ushort)(((int)(short)(uVar1 - ((short)uVar1 >> 0xf)) & 0x1ffffU) >> 1);
LAB_68027c34:
      iVar9 = (int)(short)((short)uVar5 * uVar1 * 4);
      goto joined_r0x68027c78;
    }
    if (0 < (short)((short)(uVar5 << 2) + -0x10)) {
      iVar9 = (int)(short)((short)uVar5 *
                           (short)(((int)(short)(uVar1 - ((short)uVar1 >> 0xf)) & 0x1ffffU) >> 1) *
                           4 + 0x10);
      goto joined_r0x68027c78;
    }
  }
  iVar9 = -1;
joined_r0x68027c78:
  if (iVar8 < 0) {
    return 0xffffffff;
  }
  sVar3 = func_0x68073518();
  iVar10 = iVar8 - iVar9;
  iVar6 = func_0x68016f50(iVar10);
  sVar2 = func_0x68073518();
  iVar7 = func_0x68016f50(iVar10 + 1);
  if (((int)(short)iVar9 * (int)sVar3 + iVar6 <= _DAT_833b875c) &&
     (_DAT_833b875c < (int)(short)iVar9 * (int)sVar2 + iVar7)) {
    return _DAT_833b875c / (int)((uVar4 & 0xffff) * 0x1e0) & 1U | 2;
  }
  iVar6 = func_0x68073518();
  uVar4 = (iVar9 * iVar6) / (int)((uVar4 & 0xffff) * 0x1e0);
  iVar9 = FUN_68006d30((int)(short)iVar10,(int)*(short *)(_DAT_80591f60 + 0x5a));
  if (iVar9 == 0) {
    iVar9 = func_0x68011c30();
    uVar4 = uVar4 & 1;
    if (iVar8 == iVar9) {
      uVar4 = uVar4 + 6;
    }
    return uVar4;
  }
  return uVar4 & 1 | 4;
}

