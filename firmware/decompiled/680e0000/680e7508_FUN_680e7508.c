// FUN_680e7508 @ 0x680e7508 (128 bytes)

void FUN_680e7508(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = FUN_68096380((int)*(short *)(param_1 + 0x32c));
  iVar2 = func_0x68003bc0(uVar1,0x48);
  iVar3 = func_0x68003b68(uVar1,0x48);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x32c));
  if (*(int *)(param_1 + 0x328) < 1) {
    iVar4 = 1;
  }
  else {
    iVar6 = 0;
    iVar5 = 0;
    do {
      iVar4 = FUN_6809a4b0(*(undefined4 *)(param_1 + 0x84),
                           *(undefined4 *)(param_1 + 0x29c + iVar6 * 4));
      iVar6 = iVar6 + 1;
      if (iVar4 < iVar2) {
        iVar4 = iVar2;
      }
      iVar4 = iVar4 + iVar5;
      iVar5 = iVar4 + 9;
    } while (iVar6 < *(int *)(param_1 + 0x328));
    iVar4 = iVar4 + 10;
  }
  *param_2 = iVar4;
  *param_3 = iVar3 + 5;
  return;
}

