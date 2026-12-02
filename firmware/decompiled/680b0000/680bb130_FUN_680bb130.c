// FUN_680bb130 @ 0x680bb130 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bb130(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_c4 [180];
  
  *param_1 = 0x8021ea88;
  param_1[0xe] = 0x8021ebe8;
  param_1[0x68e] = 0x8021ec04;
  prm_set(&DAT_82e009d0,0xd9,0,0xffffffff);
  iVar1 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar1 == 0) {
    FUN_68145e50(0x80591bc4,0xff);
  }
  FUN_68094880(param_1,1);
  _DAT_802496f0 = _DAT_802496f0 | 2;
  uVar2 = FUN_6809e3a0(auStack_c4,param_1[0x300]);
  FUN_6809dad8(uVar2,0,0);
  FUN_68091eb8(auStack_c4,0xffffffff);
  FUN_6809e3e0(auStack_c4);
  FUN_68092318(param_1);
  return;
}

