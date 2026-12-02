// FUN_68143328 @ 0x68143328 (46 bytes)

void FUN_68143328(int param_1,int param_2)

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
  *(int *)(param_1 + 0xc) = iVar2;
  uVar1 = FUN_6805c680(0x168 - iVar2);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = FUN_6805c6e8(0x168 - *(int *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  return;
}

