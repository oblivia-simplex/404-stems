// FUN_680f8f10 @ 0x680f8f10 (426 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f8f10(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint in_fpscr;
  float fVar6;
  
  piVar5 = (int *)(param_1 + 0x1a84);
  if (param_2 == 3) {
    if (*(int *)(param_1 + 0x1aac) < 0) {
      return 1;
    }
    FUN_67ffd208((int)*(short *)(param_1 + 0x1a98),(int)(short)*(int *)(param_1 + 0x1aac),
                 *(undefined4 *)(param_1 + 0x1a9c));
    FUN_67ffd0e8((int)*(short *)(param_1 + 0x1a98),*(undefined4 *)(param_1 + 0x1a9c));
    if (*(char *)(*piVar5 + 0xa4) != '\0') {
      FUN_68095ad8();
    }
    if (*(char *)(*(int *)(param_1 + 0x1a88) + 0xa4) != '\0') {
      FUN_68095ad8();
    }
    if (*(char *)(*(int *)(param_1 + 0x1a8c) + 0xa4) != '\0') {
      FUN_68095ad8();
    }
    if (*(char *)(*(int *)(param_1 + 0x1a90) + 0xa4) == '\0') {
      return 1;
    }
    FUN_68095ad8();
    return 1;
  }
  if (param_2 != 2) {
    if (param_2 != 1) {
      return 1;
    }
    uVar2 = param_3 * *(int *)(param_1 + 0x1ab0);
    iVar3 = (int)((longlong)(int)uVar2 * -0x7efdfbf7 + ((ulonglong)uVar2 << 0x20) >> 0x20);
    FUN_680f90c8(param_1,(iVar3 >> 6) - (iVar3 >> 0x1f));
    return 1;
  }
  if (*(int *)(param_1 + 0x1aac) < 0) {
    return 1;
  }
  sVar1 = (short)*(int *)(param_1 + 0x1aac);
  if (_DAT_80b14aec == 0) {
    iVar3 = (int)((ulonglong)((longlong)(param_3 * 0x18) * -0x7efdfbf7) >> 0x20) + param_3 * 0x18;
    FUN_67ffd168((int)*(short *)(param_1 + 0x1a98),(int)sVar1,*(undefined4 *)(param_1 + 0x1a9c),
                 ((iVar3 >> 6) - (iVar3 >> 0x1f)) + 1U | 0x80);
    goto LAB_680f907a;
  }
  if (*(int *)(param_1 + 0x1aa4) == 0) {
    iVar3 = 0x18;
  }
  else {
    if (*(int *)(param_1 + 0x1aa8) != 0) {
      return 1;
    }
    iVar3 = 0x13;
  }
  iVar3 = (int)((longlong)(param_3 * iVar3) * -0x7efdfbf7 +
                ((ulonglong)(uint)(param_3 * iVar3) << 0x20) >> 0x20);
  iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
  FUN_67ffd168((int)*(short *)(param_1 + 0x1a98),(int)sVar1,*(undefined4 *)(param_1 + 0x1a9c),0);
  if (*(int *)(param_1 + 0x1aa4) == 0) {
    sVar1 = *(short *)(param_1 + 0x1aa0);
    iVar3 = iVar3 + -0xc;
    uVar4 = 0x73;
LAB_680f905e:
    prm_set(&DAT_82e009d0,uVar4,iVar3,(int)sVar1);
  }
  else if (*(int *)(param_1 + 0x1aa8) == 0) {
    fVar6 = (float)VectorSignedToFloat(iVar3 + -0xc,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)thunk_EXT_FUN_0001ea28(fVar6 / 12.0);
    sVar1 = *(short *)(param_1 + 0x1aa0);
    uVar4 = 0x76;
    iVar3 = (int)(fVar6 * fRam680f90bc);
    goto LAB_680f905e;
  }
  FUN_68095ad8(*piVar5);
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a88));
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a8c));
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a90));
LAB_680f907a:
  FUN_67ffd0e8((int)*(short *)(param_1 + 0x1a98),*(undefined4 *)(param_1 + 0x1a9c));
  if (*(char *)(*piVar5 + 0xa4) != '\0') {
    FUN_68095ad8();
  }
  if (*(char *)(*(int *)(param_1 + 0x1a88) + 0xa4) != '\0') {
    FUN_68095ad8();
  }
  if (*(char *)(*(int *)(param_1 + 0x1a8c) + 0xa4) != '\0') {
    FUN_68095ad8();
  }
  if (*(char *)(*(int *)(param_1 + 0x1a90) + 0xa4) == '\0') {
    return 1;
  }
  FUN_68095ad8();
  return 1;
}

