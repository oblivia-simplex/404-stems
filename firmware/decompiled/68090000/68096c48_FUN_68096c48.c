// FUN_68096c48 @ 0x68096c48 (254 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68096c48(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_4 == -1) {
    sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar2 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar5 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar2 + sVar1 * 0x10));
    if (4 < uVar5) {
      uVar5 = 0;
    }
    param_1 = uVar5 * 2 + -0x7d201130;
  }
  else {
    param_1 = param_1 + param_4 * 2;
  }
  if (param_2 - 0x27fU < 6) {
    iVar3 = *(int *)(*(short *)(param_1 + 0xc4) * 0x18 + param_2 * 4 + -0x7fd1aebc);
    iVar4 = *(int *)(iVar3 * 4 + -0x7fe52e04);
    uVar5 = param_3 * ((*(int *)(iVar3 * 4 + -0x7fe537d0) - iVar4) + 1) * 2 + 1;
    iVar3 = (int)((longlong)(int)uVar5 * -0x7f7f7f7f + ((ulonglong)uVar5 << 0x20) >> 0x20);
    param_3 = ((iVar3 >> 7) - (iVar3 >> 0x1f)) + iVar4;
  }
  else if (param_2 == 0x57) {
    uVar5 = param_3 * (_DAT_801ac98c - _DAT_801ad358);
    iVar3 = (int)((longlong)(int)uVar5 * -0x7efdfbf7 + ((ulonglong)uVar5 << 0x20) >> 0x20);
    return ((iVar3 >> 6) - (iVar3 >> 0x1f)) + _DAT_801ad358;
  }
  return param_3;
}

