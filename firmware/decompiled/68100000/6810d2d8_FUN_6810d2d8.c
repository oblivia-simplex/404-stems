// FUN_6810d2d8 @ 0x6810d2d8 (298 bytes)

undefined4 FUN_6810d2d8(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint in_fpscr;
  float fVar12;
  
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x32,0);
  FUN_680a8190(&DAT_82dffc88,0x48,0);
  iVar4 = FUN_6809f938();
  iVar5 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  iVar6 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  iVar7 = FUN_680a8190(&DAT_82dffc88,0x44,0);
  iVar8 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar9 = FUN_680a8190(&DAT_82dffc88,0x42,0);
  iVar10 = FUN_680a8190(&DAT_82dffc88,0x43,0);
  fVar1 = fRam6810d404;
  if ((((((iVar2 == *(int *)(param_1 + 0x1b48)) && (iVar3 == *(int *)(param_1 + 0x1b4c))) &&
        (*(int *)(param_1 + 0x1b50) == iVar4)) &&
       ((iVar5 == *(int *)(param_1 + 0x1b54) && (iVar6 == *(int *)(param_1 + 7000))))) &&
      ((iVar7 == *(int *)(param_1 + 0x1b5c) &&
       ((iVar8 == *(int *)(param_1 + 0x1b60) && (iVar9 == *(int *)(param_1 + 0x1b64))))))) &&
     (*(int *)(param_1 + 0x1b68) == iVar10)) {
    return 0;
  }
  *(int *)(param_1 + 0x1b68) = iVar10;
  *(int *)(param_1 + 7000) = iVar6;
  *(int *)(param_1 + 0x1b5c) = iVar7;
  fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(param_1 + 0x1b48) = iVar2;
  *(int *)(param_1 + 0x1b4c) = iVar3;
  *(int *)(param_1 + 0x1b50) = iVar4;
  *(int *)(param_1 + 0x1b54) = iVar5;
  *(int *)(param_1 + 0x1b60) = iVar8;
  *(int *)(param_1 + 0x1b64) = iVar9;
  *(float *)(param_1 + 0x1b70) = fVar1 / fVar12;
  uVar11 = FUN_680a8190(&DAT_82dffc88,0x40,0);
  *(undefined4 *)(param_1 + 0x1b6c) = uVar11;
  return 1;
}

