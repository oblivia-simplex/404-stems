// FUN_67fdc980 @ 0x67fdc980 (138 bytes)

void FUN_67fdc980(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
    iVar1 = -1;
    *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
    uVar2 = FUN_68094710(2,0);
    FUN_680a6c90(&DAT_82dffc88,0x31,uVar2,1);
  }
  else {
    if ((param_2 == 1) || (*(int *)(param_1 + 0x90) == 1)) {
      iVar1 = *(int *)(param_1 + 0x84);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x84) + 1;
      if (param_2 <= iVar1) {
        iVar1 = 0;
      }
    }
    FUN_680a6c90(&DAT_82dffc88,0x31,*(undefined4 *)(param_1 + iVar1 * 8),1);
    iVar1 = *(int *)(param_1 + *(int *)(param_1 + 0x84) * 8) % 0x10;
  }
  FUN_680a6c90(&DAT_82dffc88,0x79,iVar1,0);
  FUN_680a34b8();
  return;
}

