// FUN_68061d0c @ 0x68061d0c (366 bytes)

int FUN_68061d0c(int param_1,uint *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_38 [24];
  
  iVar3 = 0;
  if ((int)((uint)(byte)param_2[1] << 0x19) < 0) {
    thunk_EXT_FUN_0000f75c(auStack_38,param_2 + 8,0x18);
    uVar4 = param_2[3];
    uVar5 = param_2[4];
    FUN_68061ccc(param_2);
    thunk_EXT_FUN_0000f75c(param_2 + 8,auStack_38,0x18);
    param_2[3] = uVar4;
    param_2[4] = uVar5;
  }
  if (*(char *)(param_1 + 0x2d) == '\x03') {
    iVar3 = FUN_67fe7356(param_2);
  }
  piVar1 = (int *)param_2[2];
  if (((((int)(*(ushort *)(piVar1 + 0x138) - 1) < 1) && ((*(byte *)(piVar1 + 0x98) & 0x19) == 0)) &&
      (-1 < (int)((uint)*(ushort *)(param_1 + 0xaa088) << 0x17))) &&
     ((*piVar1 << 0x1d < 0 || (*piVar1 << 0x1c < 0)))) {
    if (*(char *)(param_1 + 0x2d) == '\x03') {
      iVar3 = FUN_6807717e(piVar1 + 0x16,1);
    }
    else {
      iVar3 = FUN_68075936();
    }
    if ((param_3 != 0) || (iVar3 == 0)) {
      *(uint *)param_2[2] = *(uint *)param_2[2] & 0xfffffff3;
    }
  }
  if ((short)param_2[0xe] != 0) {
    uVar4 = param_2[2];
    if ((*(byte *)(uVar4 + 0x4d0) & 1) == 0) {
      if (*(uint **)(uVar4 + 0x4d8) != param_2) {
        iVar3 = 0x19;
        goto LAB_68061df6;
      }
      *(undefined2 *)(uVar4 + 0x4d2) = 0;
      *(undefined2 *)(param_2 + 0xe) = 0;
      *(undefined4 *)(param_2[2] + 0x4d8) = 0;
      uVar4 = param_2[2];
    }
    else {
      *(short *)(uVar4 + 0x4d2) = *(short *)(uVar4 + 0x4d2) - (short)param_2[0xe];
      *(undefined2 *)(param_2 + 0xe) = 0;
      uVar4 = param_2[2];
      if (*(short *)(uVar4 + 0x4d2) != 0) goto LAB_68061df6;
    }
    *(ushort *)(uVar4 + 0x4d0) = *(ushort *)(uVar4 + 0x4d0) & 0xfffc;
    FUN_67ff5ab2(param_2);
  }
LAB_68061df6:
  if ((param_3 == 1) || (iVar3 == 0)) {
    uVar4 = *(uint *)(param_1 + 0xaa048);
    if ((((uVar4 & 1) != 0) || (((int)(uVar4 << 0x1e) < 0 || ((int)(uVar4 << 0x1d) < 0)))) &&
       ((iVar3 = FUN_6807848e(param_1), param_3 == 1 || (iVar3 == 0)))) {
      iVar3 = FUN_6807849c(param_1,param_2);
    }
    if ((((*(char *)(param_1 + 0x2d) == '\x03') && ((param_2[1] & 0xd) != 0)) &&
        (iVar2 = FUN_6806bcd2(param_1,0), iVar3 == 0)) && (iVar2 != 0)) {
      iVar3 = iVar2;
    }
    if ((param_3 != 0) || (iVar3 == 0)) {
      FUN_68065a1c(param_2[2]);
      *param_2 = *param_2 & 0xfffffffe;
      *(int *)(param_1 + 0xaa030) = *(int *)(param_1 + 0xaa030) + -1;
    }
  }
  return iVar3;
}

