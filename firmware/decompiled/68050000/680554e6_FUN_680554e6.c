// FUN_680554e6 @ 0x680554e6 (114 bytes)

undefined4 FUN_680554e6(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = FUN_6807959e();
  if (1 < *(int *)(iVar1 + 0x10)) {
    uVar5 = 0x36;
    goto LAB_6805554a;
  }
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[1] != 0)) && (param_1[2] != 0)) {
    iVar2 = FUN_68055164(&uStack_18,iVar1,*param_1);
    if (iVar2 == 0) {
      uVar5 = 0x37;
      goto LAB_6805554a;
    }
    uVar5 = 0;
    uVar3 = FUN_6807f41c(*param_1);
    if (uVar3 - 1 < 0x10) {
      for (uVar4 = 0; uVar4 < uVar3; uVar4 = uVar4 + 1) {
        if ((0x5f < (int)*(char *)(*param_1 + uVar4) - 0x20U) ||
           (-1 < (int)((uint)*(byte *)(*(char *)(*param_1 + uVar4) + DAT_680555a4 + -0x20) << 0x1c))
           ) goto LAB_68055554;
      }
      goto LAB_6805554a;
    }
  }
LAB_68055554:
  uVar5 = 10;
LAB_6805554a:
  FUN_6807959c(iVar1);
  return uVar5;
}

