// FUN_68023e58 @ 0x68023e58 (172 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68023e58(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = param_1[1];
  uStack_c = _DAT_8022d80c;
  uStack_10 = _DAT_8022d808;
  if (iVar1 == 2) {
    iVar1 = FUN_6809f928();
    if (iVar1 == 0) {
      *(undefined2 *)param_1[5] = 4000;
      iVar1 = param_1[5];
      uVar2 = 20000;
    }
    else {
      uVar2 = 0xffff;
      *(undefined2 *)param_1[5] = 0xffff;
      iVar1 = param_1[5];
    }
    *(undefined2 *)(iVar1 + 2) = uVar2;
    return 1;
  }
  if (iVar1 == 1) {
    if ((*(ushort *)(param_1 + 3) - 4000 < 0x3e81) && (iVar1 = FUN_6809f928(), iVar1 != 1)) {
      uStack_c = CONCAT22(uStack_c._2_2_,*(undefined2 *)(param_1 + 3));
      *(undefined2 *)(_DAT_80591f60 + 6) = *(undefined2 *)(param_1 + 3);
      FUN_680878d8(&uStack_10);
      FUN_68067570(*param_1);
    }
    return 1;
  }
  if (iVar1 != 0) {
    return -1;
  }
  iVar1 = FUN_6809f928();
  if (iVar1 == 1) {
    iVar1 = FUN_6809b920();
    return iVar1;
  }
  return (int)*(short *)(_DAT_80591f60 + 6);
}

