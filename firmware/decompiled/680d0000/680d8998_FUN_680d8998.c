// FUN_680d8998 @ 0x680d8998 (306 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680d8998(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_68093c90();
  *param_1 = 0x802213f4;
  param_1[0x68e] = 0x80221570;
  param_1[0xe] = 0x80221554;
  param_1[0x69e] = 0x80222658;
  param_1[0x7a5] = 0xffffffff;
  param_1[0x6b5] = 0xffffffff;
  param_1[0x6b6] = 0x80222658;
  param_1[0x6cd] = 0xffffffff;
  param_1[0x6ce] = 0x80222658;
  param_1[0x6e5] = 0xffffffff;
  param_1[0x6e6] = 0x80222658;
  param_1[0x6fd] = 0xffffffff;
  param_1[0x6fe] = 0x80222658;
  param_1[0x715] = 0xffffffff;
  param_1[0x716] = 0x80222658;
  param_1[0x72d] = 0xffffffff;
  param_1[0x72e] = 0x80222658;
  param_1[0x745] = 0xffffffff;
  param_1[0x746] = 0x80222658;
  param_1[0x75d] = 0xffffffff;
  param_1[0x75e] = 0x80222658;
  param_1[0x775] = 0xffffffff;
  param_1[0x776] = 0x80222658;
  param_1[0x78d] = 0xffffffff;
  param_1[0x78e] = 0x80222658;
  param_1[0x7a6] = 0x80222658;
  iVar3 = 0;
  param_1[0x7bd] = 0xffffffff;
  uVar4 = 0;
  param_1[0x7be] = 0x80222658;
  param_1[0x7d5] = 0xffffffff;
  param_1[0x7d6] = 0x80222658;
  param_1[0x7ed] = 0xffffffff;
  param_1[0x7ee] = 0x80222658;
  param_1[0x805] = 0xffffffff;
  param_1[0x806] = 0x80222658;
  param_1[0x81d] = 0xffffffff;
  param_1[0x81e] = 0x80222658;
  param_1[0x835] = 0xffffffff;
  do {
    *(uint *)((int)param_1 + iVar3 + 0x1ad4) = uVar4;
    uVar1 = *(undefined4 *)((uVar4 & 3) * 4 + 0x680d8acc);
    *(undefined4 *)((int)param_1 + iVar3 + 0x1a7c) = 0;
    iVar2 = (int)param_1 + iVar3 + 0x1a80;
    FUN_6809e710(iVar2,uVar1,*(undefined4 *)((uVar4 & 0xfffffffc) + 0x680d8adc));
    FUN_6809e730(iVar2,0x14,0xc);
    uVar4 = uVar4 + 1;
    *(undefined1 *)((int)param_1 + iVar3 + 0x1a90) = 1;
    iVar3 = iVar3 + 0x60;
  } while (uVar4 != 0x10);
  prm_set(&DAT_82e009d0,0xbf,1,0xffffffff);
  FUN_68094880(param_1,0x1e);
  _DAT_802496f0 = _DAT_802496f0 | 2;
  return param_1;
}

