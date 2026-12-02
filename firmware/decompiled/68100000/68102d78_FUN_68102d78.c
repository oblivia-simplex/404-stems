// FUN_68102d78 @ 0x68102d78 (66 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68102d78(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(param_1 + 0x1a94) = 0;
  *(undefined1 *)(param_1 + 0x1a90) = 0;
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
  FUN_680a2b80(0x82e01144,0x85,iVar1 != 0,0);
  FUN_6808a910(param_1 + 0x38,0,1);
  uVar2 = *(uint *)(param_1 + 0x1a94);
  *(undefined4 *)(param_1 + 0x1a70) = 0;
  if (uVar2 < 3) {
    uVar3 = FUN_6808a4d8(param_1 + 0x38,0,0x800561a1,s__d___d___d___d___d_68103264,0,0,0x80,0x32,
                         uVar2 + 7,unaff_r4,unaff_r5);
    *(undefined4 *)(param_1 + 0x1a6c) = uVar3;
    FUN_68094880(param_1,uVar2 * 2 + 0x10);
  }
  _DAT_802496f0 = _DAT_802496f0 | 2;
  return;
}

