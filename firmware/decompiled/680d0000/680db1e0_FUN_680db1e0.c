// FUN_680db1e0 @ 0x680db1e0 (392 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680db1e0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  puVar1 = (undefined4 *)FUN_68093c90();
  *puVar1 = 0x80221964;
  puVar1[0xe] = 0x80221ac4;
  puVar1[0x68e] = 0x80221ae0;
  *(undefined4 *)(param_1 + 0x1a6c) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1ac8) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1b24) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1b80) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1bdc) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1c38) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1c94) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1cf0) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1d4c) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1da8) = 0x80224868;
  *(undefined4 *)(param_1 + 0x1e04) = 0x80224868;
  *(undefined2 *)(param_1 + 0x1e68) = 0;
  prm_set(&DAT_82e009d0,0xdf,0,0xffffffff);
  *(undefined1 *)(param_1 + 0x1e68) = 0;
  iVar9 = 0x1a14;
  iVar7 = 0x1a85;
  iVar10 = 0x1a74;
  uVar6 = 0;
  iVar8 = 0x1a69;
  do {
    uVar2 = (uVar6 & 0xff) / 5;
    iVar4 = *(int *)((uVar6 + uVar2 * -5 & 0xff) * 4 + 0x680db368);
    uVar3 = *(undefined4 *)(uVar2 * 4 + 0x680db37c);
    uVar5 = *(undefined4 *)(uVar6 * 4 + 0x680db384);
    *(undefined4 *)((int)puVar1 + iVar9 + 0x5c) = 0;
    thunk_EXT_FUN_0000f4a8((int)puVar1 + iVar7,uVar5);
    *(undefined1 *)((int)puVar1 + iVar8 + 0x5c) = 0;
    FUN_6809e710((int)puVar1 + iVar10,iVar4 + -5,uVar3);
    FUN_6809e730((int)puVar1 + iVar10,0xe,0x10);
    uVar6 = uVar6 + 1;
    iVar9 = iVar9 + 0x5c;
    iVar7 = iVar7 + 0x5c;
    iVar10 = iVar10 + 0x5c;
    *(undefined1 *)((int)puVar1 + iVar8 + 0x1b) = 1;
    iVar8 = iVar8 + 0x5c;
  } while (uVar6 != 10);
  *(undefined4 *)((int)puVar1 + 0x1e1d) = 0x434e4143;
  *(undefined4 *)(param_1 + 0x1e08) = 0;
  puVar1[0x788] = 0x4c4543;
  *(undefined1 *)(param_1 + 0x1e5d) = 1;
  FUN_6809e710(puVar1 + 0x783,0x16,0x32);
  FUN_6809e730(puVar1 + 0x783,0x20,0xc);
  *(undefined1 *)(param_1 + 0x1e1c) = 1;
  FUN_68094880(puVar1,0x20);
  _DAT_802496f0 = 0xffff;
  FUN_68091e10(0x82e009d4,param_1 + 0x1a38);
  return puVar1;
}

