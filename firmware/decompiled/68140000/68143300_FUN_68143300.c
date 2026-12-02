// FUN_68143300 @ 0x68143300 (40 bytes)

void FUN_68143300(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < 0) {
    param_2 = param_2 + 0x168;
  }
  iVar2 = param_2 + -0x168;
  if (param_2 < 0x168) {
    iVar2 = param_2;
  }
  *(int *)(param_1 + 8) = iVar2;
  uVar1 = FUN_6805c680(iVar2);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = FUN_6805c6e8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}

