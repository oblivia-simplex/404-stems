// FUN_67fe3840 @ 0x67fe3840 (84 bytes)

undefined4 FUN_67fe3840(int *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*param_1 != 0) {
    uVar3 = 0;
    if (param_2 == 0) {
      uVar3 = 0xffffffff;
    }
    iVar1 = FUN_67fe61d8(*param_1,0,uVar3);
    uVar2 = FUN_680a8728(iVar1 + 1);
    *param_4 = uVar2;
    FUN_67fe61d8(*param_1,uVar2,uVar3);
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
    }
    return *param_4;
  }
  if (param_3 == (int *)0x0) {
    return 0;
  }
  *param_3 = 0;
  return 0;
}

