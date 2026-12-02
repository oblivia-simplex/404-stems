// FUN_68118058 @ 0x68118058 (170 bytes)

bool FUN_68118058(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != 0) {
LAB_68118060:
    return param_2 == 0;
  }
  thunk_FUN_680108b8(*(undefined4 *)(param_1 + 0x1a74));
  piVar1 = *(int **)(param_1 + 0x1a70);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))(piVar1,param_3);
  }
  if (*(int **)(param_1 + 0x1a74) == (int *)0x0) goto LAB_68118060;
  iVar2 = **(int **)(param_1 + 0x1a74);
  if (param_3 < 0) {
    (**(code **)(iVar2 + 0xa0))();
    iVar2 = FUN_68076428(param_1);
    if (iVar2 != 8) goto LAB_681180e4;
    iVar2 = FUN_6809f9e0(0x2a);
  }
  else {
    (**(code **)(iVar2 + 0xa4))();
    iVar2 = FUN_68076428(param_1);
    if (iVar2 != 8) goto LAB_681180e4;
    iVar2 = FUN_6809f9e0(0x2a);
  }
  if (iVar2 != 0) {
    piVar1 = *(int **)(param_1 + 0x1a74);
    (**(code **)(*piVar1 + 0x128))(piVar1,piVar1[0x2c]);
    return true;
  }
LAB_681180e4:
  FUN_68082ce0(*(int *)(param_1 + 0x1a74),*(undefined4 *)(*(int *)(param_1 + 0x1a74) + 0xb0));
  FUN_6811ad68(*(undefined4 *)(param_1 + 0x1a74),*(undefined4 *)(param_1 + 0x1a9c),1);
  *(undefined4 *)(param_1 + 0x1aa0) = 0x50;
  return true;
}

