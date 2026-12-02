// FUN_6813f330 @ 0x6813f330 (152 bytes)

int FUN_6813f330(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (-1 < *(int *)(param_1 + 4)) {
    param_4 = param_4 * 4;
    if (param_4 < 1) {
      return 0;
    }
    iVar3 = param_1 + 0x15;
    uVar1 = FUN_680a4708(*(int *)(param_1 + 4),iVar3,0x800);
    if (-1 < (int)uVar1) {
      iVar4 = 0;
      while( true ) {
        if (uVar1 == 0) {
          return iVar4;
        }
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar1;
        uVar2 = uVar1 >> 2;
        FUN_680b18e8(param_1,iVar3,param_2,param_3,uVar2);
        param_4 = param_4 - uVar1;
        iVar4 = iVar4 + (uVar1 >> 2);
        if (param_4 < 1) break;
        param_3 = param_3 + uVar2 * 2;
        param_2 = param_2 + uVar2 * 2;
        uVar1 = FUN_680a4708(*(undefined4 *)(param_1 + 4),iVar3,0x800);
        if (0x7fffffff < uVar1) {
          return -1;
        }
      }
      return iVar4;
    }
  }
  return -1;
}

