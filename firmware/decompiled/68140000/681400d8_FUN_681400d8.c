// FUN_681400d8 @ 0x681400d8 (98 bytes)

bool FUN_681400d8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_6807f3a2(param_1 + 0x10,0,0x14);
  piVar2 = (int *)(param_1 + 0x24);
  FUN_6807f3a2(piVar2,0,4);
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x18) = 0x1000008;
    *(undefined4 *)(param_1 + 0x1c) = 2;
    *(undefined4 *)(param_1 + 0x20) = 0x40;
    iVar1 = thunk_FUN_67ffa9bc();
    if (((iVar1 == 0) &&
        (iVar1 = thunk_FUN_68054020(*(undefined4 *)(param_1 + 4),piVar2), iVar1 == 0)) &&
       (*piVar2 != 0)) {
      iVar1 = thunk_FUN_68057df4(*piVar2,param_1 + 0x28);
      return iVar1 == 0;
    }
  }
  return false;
}

