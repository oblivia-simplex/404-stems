// FUN_67fb82dc @ 0x67fb82dc (104 bytes)

undefined4 FUN_67fb82dc(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 0x38);
  uVar1 = param_2 + uVar3;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + param_2;
  if (-1 < param_2) {
    uVar4 = *(uint *)(param_1 + 0x14);
    if (uVar1 < 0x2800) {
      if ((uVar4 <= uVar1) && (uVar3 <= uVar4)) {
        return 0;
      }
      *(uint *)(param_1 + 0x38) = uVar1;
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      if ((uVar1 - 0x2800 < uVar4) && (uVar4 <= uVar3)) {
        *(uint *)(param_1 + 0x38) = uVar1 - 0x2800;
        return 1;
      }
    }
    return uVar2;
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 0x2800;
    if (uVar1 <= uVar4) {
      return 0;
    }
  }
  else if ((uVar1 <= uVar4) && (uVar4 <= uVar3)) {
    return 0;
  }
  *(uint *)(param_1 + 0x38) = uVar1;
  return 1;
}

