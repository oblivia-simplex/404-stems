// FUN_67faa01e @ 0x67faa01e (74 bytes)

undefined4 FUN_67faa01e(uint *param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_20;
  uint local_1c;
  
  uStack_20 = param_3;
  local_1c = param_4;
  FUN_67fa8738(&uStack_20);
  uVar1 = local_1c;
  if (local_1c == 0) {
    uVar1 = 1;
  }
  uVar2 = *param_1;
  if (uVar2 != 0) {
    if (uVar2 <= uVar1) {
      if (*param_2 <= uVar1 - uVar2) {
        return 1;
      }
      goto LAB_67faa05c;
    }
    if (*param_2 < ~uVar2 + uVar1) {
      return 1;
    }
    *param_2 = *param_2 - (~uVar2 + uVar1);
  }
  *param_1 = uVar1;
LAB_67faa05c:
  FUN_67fa877c(param_3);
  return 0;
}

