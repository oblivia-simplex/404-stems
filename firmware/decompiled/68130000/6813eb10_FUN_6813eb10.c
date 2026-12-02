// FUN_6813eb10 @ 0x6813eb10 (72 bytes)

bool FUN_6813eb10(int param_1,int param_2)

{
  uint uVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (-1 < *(int *)(param_1 + 4)) {
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar1 = param_2 * 2;
    if (uVar1 < uVar2) {
      iVar3 = param_2 * -2;
      *(uint *)(param_1 + 0x10) = uVar2 + param_2 * -2;
      iVar4 = iVar3 >> 0x1f;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar3 = *(int *)(param_1 + 8);
      iVar4 = 0;
    }
    FUN_680a4738(*(int *)(param_1 + 4),uVar1 < uVar2,iVar3,iVar4,uVar1 < uVar2);
    return extraout_r1 < 0x80000000;
  }
  return false;
}

