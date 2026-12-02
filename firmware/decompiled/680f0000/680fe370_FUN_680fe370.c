// FUN_680fe370 @ 0x680fe370 (160 bytes)

void FUN_680fe370(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_68086940();
  puVar1 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar2 = FUN_680a88b8(4);
  *puVar1 = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[1] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[2] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[3] = uVar2;
  *(undefined4 **)(param_1 + 0x24) = puVar1;
  FUN_68085618(0x80062859);
  thunk_FUN_68003d00(0x1a,0xffffff);
  *(undefined1 *)(param_1 + 0x28) = 0;
  thunk_FUN_68003d00(0x24,0xffffff);
  *(undefined1 *)(param_1 + 0x29) = 0;
  thunk_FUN_68003d00(0x26,0xffffff);
  *(undefined1 *)(param_1 + 0x2a) = 0;
  thunk_FUN_68003d00(0x2a,0xffffff);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  thunk_FUN_68003d00(0x11,0xffffff);
  *(undefined1 *)(param_1 + 0x2c) = 0;
  thunk_FUN_68003d00(0x12,0xffffff);
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  return;
}

