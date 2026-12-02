// FUN_67ffb398 @ 0x67ffb398 (20 bytes)

void FUN_67ffb398(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = *param_3 & 0x1f;
  if ((char)param_3[1] != '\0') {
    uVar1 = uVar1 + 0x80;
  }
  *(uint *)(param_1 + param_2 * 4) = uVar1;
  return;
}

