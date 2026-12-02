// FUN_6813a390 @ 0x6813a390 (116 bytes)

undefined4 FUN_6813a390(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_1 + 0x69b;
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 == 0) {
    if (*piVar3 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
      FUN_68083d30(uVar2,0);
      FUN_681118d8(*piVar3,param_2,param_3);
      param_1[0x6a1] = *(int *)(*piVar3 + 0x550) + -1;
      return 0;
    }
  }
  else {
    iVar1 = *piVar3;
    *(undefined4 *)(iVar1 + 0x550) = param_2;
    FUN_68083e50(iVar1,param_3 / 0x14);
    (**(code **)(*param_1 + 0xcc))(param_1);
  }
  return 0;
}

