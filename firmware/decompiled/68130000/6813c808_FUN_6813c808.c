// FUN_6813c808 @ 0x6813c808 (352 bytes)

void FUN_6813c808(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  
  iVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  iVar3 = FUN_68088648(param_2,3);
  uVar4 = FUN_68088648(param_2,4);
  iVar5 = FUN_68088648(param_2,5);
  *(int *)(param_1 + 0xe4) = iVar5;
  *(uint *)(param_1 + 0xdc) = (uint)(iVar5 != 2) << 4;
  FUN_68084bd8(param_1,iVar1,uVar2);
  FUN_68081da8(param_1,iVar1,uVar2,iVar3,uVar4);
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x32,0);
  *(undefined4 *)(param_1 + 0xb0) = uVar2;
  FUN_680a8190(&DAT_82dffc88,0x48,0);
  uVar2 = FUN_6809f938();
  *(undefined4 *)(param_1 + 0xb4) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x44,0);
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  iVar5 = FUN_680a8190(&DAT_82dffc88,0x50,0);
  iVar6 = FUN_680a8190(&DAT_82dffc88,0x51,0);
  iVar7 = *(int *)(param_1 + 0xb4) * 0x1e0;
  iVar5 = iVar5 / iVar7;
  *(int *)(param_1 + 200) = iVar5;
  *(int *)(param_1 + 0xcc) = iVar6 / iVar7 - iVar5;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x40,0);
  iVar1 = (iVar3 - iVar1) - *(int *)(param_1 + 0xdc);
  fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xb0),(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(param_1 + 0xe0) = iVar1;
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  fVar8 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1 + 0xd4) = fVar8 / fVar9;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

