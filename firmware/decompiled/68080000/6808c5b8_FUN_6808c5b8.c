// FUN_6808c5b8 @ 0x6808c5b8 (78 bytes)

undefined4 FUN_6808c5b8(undefined4 param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*param_2 < 6) {
    piVar3 = *(int **)((uint)*param_2 * 4 + -0x7fdf6880);
    iVar1 = (**(code **)(*piVar3 + 0x38))(piVar3,(int)(short)param_2[1],(int)(short)param_2[2]);
    if (iVar1 == 0) {
      uVar2 = (**(code **)(*piVar3 + 0x3c))
                        (piVar3,(int)(short)param_2[1],param_3,param_4,(int)(short)param_2[2]);
      return uVar2;
    }
  }
  return 0;
}

