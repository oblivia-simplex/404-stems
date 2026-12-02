// FUN_680cd858 @ 0x680cd858 (124 bytes)

bool FUN_680cd858(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    return param_2 == 0;
  }
  piVar1 = *(int **)(param_1 + 0x1a70);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))(piVar1,param_3);
    return true;
  }
  if (*(int *)(param_1 + 0x1a74) != 0) {
    FUN_6813d298(*(int *)(param_1 + 0x1a74),param_3);
    return true;
  }
  iVar2 = FUN_6809f9e0(0x2a);
  iVar3 = *(int *)(param_1 + 0x1a6c);
  if (iVar2 == 0) {
    if (iVar3 == 0) goto LAB_680cd8c8;
  }
  else {
    if (iVar3 == 0) goto LAB_680cd8c8;
    *(undefined1 *)(iVar3 + 0x56c) = 1;
  }
  iVar2 = FUN_68083e80(iVar3);
  FUN_68083e50(iVar3,iVar2 + param_3);
LAB_680cd8c8:
  FUN_680cd2c8(param_1);
  return true;
}

