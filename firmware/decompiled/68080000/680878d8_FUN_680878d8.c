// FUN_680878d8 @ 0x680878d8 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680878d8(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  thunk_FUN_680a47c8();
  uVar1 = (uint)DAT_80591eb2;
  uVar3 = (uint)DAT_80591eb3;
  uVar2 = uVar1 + 1 & 0x1f;
  if (uVar2 != uVar3) {
    uVar4 = *param_1;
    *(undefined4 *)(uVar1 * 8 + -0x7f4f1ec4) = param_1[1];
    *(undefined4 *)(uVar1 * 8 + -0x7f4f1ec8) = uVar4;
    DAT_80591eb2 = (byte)uVar2;
  }
  thunk_FUN_680a47b8();
  thunk_EXT_FUN_00001106(_DAT_80591eb4,0x20);
  return uVar2 != uVar3;
}

