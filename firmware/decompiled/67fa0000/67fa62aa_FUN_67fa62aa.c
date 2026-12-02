// FUN_67fa62aa @ 0x67fa62aa (112 bytes)

int FUN_67fa62aa(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_67fb1ad4(param_1 + 0x14);
  if (iVar1 == param_1 + 0x20) {
    iVar1 = 0;
  }
  else {
    FUN_67fb1b6e(iVar1);
    if (*(int *)(param_1 + 0x30) == iVar1) {
      iVar2 = param_1 + 0x18;
    }
    else {
      iVar2 = iVar1 + -8;
    }
    if (0x17 < (uint)(*(int *)(iVar1 + 0xc) - param_2)) {
      piVar3 = (int *)(param_2 + iVar1);
      FUN_67fb1ba8(iVar2,piVar3);
      if (*piVar3 == param_1 + 0x28) {
        FUN_67fa6234(param_1);
      }
      else {
        FUN_67fb1b16(param_1 + 0x14,piVar3);
      }
    }
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 1;
  }
  return iVar1;
}

