// FUN_68035778 @ 0x68035778 (144 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68035778(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_6809e5d4(0xb8);
  _DAT_80591b40 = FUN_68035658(uVar1,0x80,0x40,8,0x82e0371c);
  uVar1 = FUN_6809e5d4(0xb8);
  _DAT_80591b44 = FUN_68035658(uVar1,0x80,0x40,8,0x82e0571c);
  uVar1 = FUN_6809e5d4(0xb8);
  FUN_68035658(uVar1,0x80,0x40,8,0x82e0771c);
  _DAT_80591b4c = uVar1;
  puVar2 = (undefined4 *)FUN_6809e5d4(0xc);
  _DAT_80591b3c = puVar2;
  *puVar2 = 0x8022ce4c;
  puVar2[1] = uVar1;
  uVar1 = _DAT_80591b40;
  puVar2[2] = _DAT_80591b40;
  uVar3 = FUN_6809e5d4(0xb4);
  _DAT_80591b48 = FUN_6809e3a0(uVar3,uVar1);
  return;
}

