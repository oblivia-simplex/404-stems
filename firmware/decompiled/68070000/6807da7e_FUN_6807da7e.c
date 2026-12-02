// FUN_6807da7e @ 0x6807da7e (104 bytes)

int FUN_6807da7e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_2c;
  
  local_2c = 0;
  iVar6 = 0;
  uVar4 = 0;
  if (1 < *(byte *)(param_1 + 0x30)) {
    uVar3 = *(uint *)(param_1 + 0x18);
    uVar1 = param_3 - *(int *)(param_1 + 4);
    uVar5 = uVar1 / uVar3;
    for (; uVar4 < *(byte *)(param_1 + 0x10); uVar4 = uVar4 + 1) {
      iVar2 = iVar6;
      if (((uVar4 != uVar5) &&
          (iVar2 = FUN_67ff83ca(param_1,param_2,
                                uVar4 * *(int *)(param_1 + 0x18) + *(int *)(param_1 + 4) +
                                (uVar1 - uVar5 * uVar3),param_4,&local_2c), iVar2 == 0)) &&
         (iVar2 = iVar6, param_4 != local_2c)) {
        iVar2 = 0x11;
      }
      iVar6 = iVar2;
    }
  }
  return iVar6;
}

