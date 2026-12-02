// FUN_67fb17b4 @ 0x67fb17b4 (106 bytes)

void FUN_67fb17b4(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(byte *)((int)param_2 + 0x22);
  if ((uint *)param_1[0x43] == param_2) {
    param_1[0x43] = 0;
  }
  if ((uint *)*param_2 != param_2) {
    *(uint *)param_2[1] = *param_2;
    *(uint *)(*param_2 + 4) = param_2[1];
  }
  if ((param_2[9] & 1) == 0) {
    if ((uint *)param_1[uVar1 * 2 + 1] == param_1 + uVar1 * 2 + 1) {
      uVar2 = param_1[0x42] & ~(1 << uVar1);
      param_1[0x42] = uVar2;
      if (*param_1 == uVar1) {
        for (; (int)uVar1 < 0x20; uVar1 = uVar1 + 1) {
          if ((1 << (uVar1 & 0xff) & uVar2) != 0) goto LAB_67fb181c;
        }
        uVar1 = 0x20;
LAB_67fb181c:
        *param_1 = uVar1;
        return;
      }
    }
  }
  else {
    param_2[9] = param_2[9] & 0xfffffffe;
  }
  return;
}

