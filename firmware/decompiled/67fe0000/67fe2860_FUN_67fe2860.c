// FUN_67fe2860 @ 0x67fe2860 (104 bytes)

void FUN_67fe2860(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  *(int *)(param_1 + 0xc3c) = param_2;
  if (param_2 != 0) {
    iVar3 = *(int *)(param_1 + 0xc2c);
    iVar1 = iVar3 * ((int)(((*(int *)(param_1 + 0xd34) * 0x78) / *(int *)(param_1 + 0xd28)) * 0x4000
                           + 0x4000U & 0xffff8000) / *(int *)(param_1 + 0xc28) + -0x8000) + 0x4000;
    uVar2 = iVar1 >> 0xf & ~(iVar1 >> 0x1f);
    if (iVar3 <= (int)uVar2) {
      uVar2 = iVar3 - 1;
    }
    *(uint *)(param_1 + 0xd38) = uVar2 + 2;
    *(uint *)(param_1 + 0xd3c) = uVar2 - 2;
    return;
  }
  *(undefined4 *)(param_1 + 0xd38) = *(undefined4 *)(param_1 + 0xc2c);
  *(undefined4 *)(param_1 + 0xd3c) = 0;
  return;
}

