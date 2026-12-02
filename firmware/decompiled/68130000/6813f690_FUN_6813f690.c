// FUN_6813f690 @ 0x6813f690 (54 bytes)

undefined4 FUN_6813f690(int param_1,int param_2)

{
  int extraout_r1;
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (-1 < *(int *)(param_1 + 4)) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uint)(param_2 << 2) <= uVar1) {
      uVar1 = param_2 << 2;
    }
    *(uint *)(param_1 + 0x10) = uVar1;
    FUN_680a4738(*(int *)(param_1 + 4),*(int *)(param_1 + 8),*(int *)(param_1 + 8) + uVar1,0,0);
    if (-1 < extraout_r1) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

