// FUN_68078ba2 @ 0x68078ba2 (126 bytes)

int FUN_68078ba2(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((((param_2 != 1) && (param_2 != 6)) && (param_2 != 2)) && ((param_2 != 0 && (param_2 != 3))))
  {
    return 10;
  }
  if (((int)(param_2 << 0x1d) < 0) || ((param_2 & 1) != 0)) {
    iVar1 = FUN_6807848e(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_2 & 1) != 0) {
      iVar1 = FUN_68078496(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      if ((param_2 & 1) != 0) {
        iVar1 = FUN_6807817c(param_1);
        goto LAB_68078bf0;
      }
    }
  }
  iVar1 = FUN_68078198(param_1);
LAB_68078bf0:
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    uVar2 = *(uint *)(param_1 + 0xaa048) | 2;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xaa048) & 0xfffffffd;
  }
  *(uint *)(param_1 + 0xaa048) = uVar2;
  if ((int)(param_2 << 0x1d) < 0) {
    uVar2 = *(uint *)(param_1 + 0xaa048) | 4;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xaa048) & 0xfffffffb;
  }
  *(uint *)(param_1 + 0xaa044) = param_2;
  *(uint *)(param_1 + 0xaa048) = uVar2;
  return 0;
}

