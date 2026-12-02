// FUN_681322e0 @ 0x681322e0 (180 bytes)

void FUN_681322e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x4b,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
  iVar3 = func_0x6800c900();
  iVar4 = FUN_680a8190(&DAT_82dffc88,0x95,0);
  iVar5 = FUN_680a8190(&DAT_82dffc88,0x9b,0);
  iVar6 = FUN_6808aae8(param_1);
  iVar7 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  if ((((iVar7 == *(int *)(param_1 + 0xbc)) && (iVar1 == *(int *)(param_1 + 0x9c))) &&
      (iVar2 + -0x2f == *(int *)(param_1 + 0xa4))) &&
     (((iVar3 == *(int *)(param_1 + 0xa8) && (iVar4 == *(int *)(param_1 + 0xb0))) &&
      ((iVar5 == *(int *)(param_1 + 0xb4) && (*(int *)(param_1 + 0xb8) == iVar6)))))) {
    return;
  }
  *(int *)(param_1 + 0x9c) = iVar1;
  *(int *)(param_1 + 0xa4) = iVar2 + -0x2f;
  *(int *)(param_1 + 0xa8) = iVar3;
  *(int *)(param_1 + 0xb0) = iVar4;
  *(int *)(param_1 + 0xb4) = iVar5;
  *(int *)(param_1 + 0xb8) = iVar6;
  *(int *)(param_1 + 0xbc) = iVar7;
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

