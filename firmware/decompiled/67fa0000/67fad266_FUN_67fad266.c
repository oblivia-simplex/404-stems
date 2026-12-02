// FUN_67fad266 @ 0x67fad266 (64 bytes)

undefined4 FUN_67fad266(int param_1,uint param_2,int param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x80);
  uVar1 = param_3 * 0x200;
  if ((uVar2 <= param_2) && (param_2 < uVar2 + *(int *)(param_1 + 0x34) * 0x200)) {
    uVar3 = (uVar2 - param_2) + *(int *)(param_1 + 0x34) * 0x200;
    param_2 = (param_2 - uVar2) + *(int *)(param_1 + 0x84);
    if (uVar3 <= uVar1) {
      uVar1 = uVar3;
    }
  }
  *(uint *)(DAT_67fad520 + (uint)*(byte *)(param_1 + 0x88) * 0x10) = param_2;
  *param_4 = uVar1 >> 9;
  return 0;
}

