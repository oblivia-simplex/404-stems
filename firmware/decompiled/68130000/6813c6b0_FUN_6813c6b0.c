// FUN_6813c6b0 @ 0x6813c6b0 (340 bytes)

void FUN_6813c6b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x32,0);
  FUN_680a8190(&DAT_82dffc88,0x48,0);
  iVar3 = FUN_6809f938();
  iVar4 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  iVar5 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  iVar6 = FUN_680a8190(&DAT_82dffc88,0x44,0);
  iVar7 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar8 = FUN_680a8190(&DAT_82dffc88,0x50,0);
  iVar9 = FUN_680a8190(&DAT_82dffc88,0x51,0);
  iVar8 = iVar8 / (iVar3 * 0x1e0);
  iVar11 = iVar9 / (iVar3 * 0x1e0) - iVar8;
  iVar9 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  iVar10 = FUN_680a8190(&DAT_82dffc88,0x40,0);
  if ((((((iVar9 == *(int *)(param_1 + 0xd8)) && (iVar1 == *(int *)(param_1 + 0xac))) &&
        (iVar2 == *(int *)(param_1 + 0xb0))) &&
       ((*(int *)(param_1 + 0xb4) == iVar3 && (iVar4 == *(int *)(param_1 + 0xb8))))) &&
      ((iVar5 == *(int *)(param_1 + 0xbc) &&
       ((iVar6 == *(int *)(param_1 + 0xc0) && (iVar7 == *(int *)(param_1 + 0xc4))))))) &&
     ((iVar8 == *(int *)(param_1 + 200) &&
      ((*(int *)(param_1 + 0xcc) == iVar11 && (*(int *)(param_1 + 0xd0) == iVar10)))))) {
    return;
  }
  fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(param_1 + 0xd8) = iVar9;
  *(int *)(param_1 + 0xac) = iVar1;
  *(int *)(param_1 + 0xb0) = iVar2;
  fVar13 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(param_1 + 0xb4) = iVar3;
  *(int *)(param_1 + 0xb8) = iVar4;
  *(int *)(param_1 + 0xbc) = iVar5;
  *(int *)(param_1 + 200) = iVar8;
  *(int *)(param_1 + 0xc0) = iVar6;
  *(int *)(param_1 + 0xc4) = iVar7;
  *(float *)(param_1 + 0xd4) = fVar12 / fVar13;
  *(int *)(param_1 + 0xcc) = iVar11;
  *(int *)(param_1 + 0xd0) = iVar10;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

