// FUN_6811e918 @ 0x6811e918 (124 bytes)

undefined4 FUN_6811e918(int param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(int **)(param_1 + 0x44) == (int *)0x0) {
    param_3 = param_3 & ~((int)param_3 >> 0x1f);
LAB_6811e94c:
    bVar1 = param_3 != 0;
    param_3 = 0;
    if (bVar1) {
LAB_6811e952:
      if (*(int **)(param_1 + 0x44) == (int *)0x0) {
        param_3 = 0xffff53bc;
        piVar4 = *(int **)(param_1 + 0x44);
        *param_4 = 0xffff53bc;
      }
      else {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x28))();
        param_3 = iVar2 - 0xac44;
        piVar4 = *(int **)(param_1 + 0x44);
        *param_4 = param_3;
      }
      goto joined_r0x6811e966;
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))();
    param_3 = iVar2 + param_3 & ~((int)(iVar2 + param_3) >> 0x1f);
    if (*(int **)(param_1 + 0x44) == (int *)0x0) goto LAB_6811e94c;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x28))();
    if (uVar3 < param_3) goto LAB_6811e952;
  }
  piVar4 = *(int **)(param_1 + 0x44);
  *param_4 = param_3;
joined_r0x6811e966:
  if ((piVar4 != (int *)0x0) && (iVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4,param_3), iVar2 != 0))
  {
    FUN_680fea50(param_1 + 0x40,param_3);
    return 1;
  }
  return 0;
}

