// FUN_681031e8 @ 0x681031e8 (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681031e8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_6808a910(param_1 + 0x38,0,1);
  uVar1 = *(uint *)(param_1 + 0x1a94);
  *(undefined4 *)(param_1 + 0x1a70) = 0;
  if (uVar1 < 3) {
                    /* "%d, %d, %d, %d, %d" */
    uVar2 = FUN_6808a4d8(param_1 + 0x38,0,0x800561a1,s__d___d___d___d___d_68103264,0,0,0x80,0x32,
                         uVar1 + 7);
    *(undefined4 *)(param_1 + 0x1a6c) = uVar2;
    FUN_68094880(param_1,uVar1 * 2 + 0x10);
  }
  _DAT_802496f0 = _DAT_802496f0 | 2;
  return;
}

