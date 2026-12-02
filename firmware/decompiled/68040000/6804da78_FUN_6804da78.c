// FUN_6804da78 @ 0x6804da78 (170 bytes)

void FUN_6804da78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_c4 [180];
  
  FUN_680a29c8(0x833b8504);
  iVar1 = func_0x68000350();
  if (iVar1 == 0x25) {
    uVar2 = FUN_6809ef98(0x82e01144,0x26,0);
  }
  else {
    iVar1 = FUN_6809ef98(0x82e01144,0x58,0);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x1af0);
    }
    else {
      uVar2 = FUN_6809f9e0(0x12);
    }
  }
  FUN_680a2b80(0x82e01144,0x25,uVar2,0);
  FUN_680a2b80(0x82e01144,0x3a,*(undefined4 *)(param_1 + 0x1af4),0);
  FUN_680a2b80(0x82e01144,0x34,0,0);
  FUN_680a6c90(&DAT_82dffc88,0x46,*(undefined4 *)(param_1 + 0x1b04),0);
  uVar2 = FUN_6809e3a0(auStack_c4,*(undefined4 *)(param_1 + 0xc00));
  FUN_68091eb8(uVar2,0);
  FUN_6809e3e0(auStack_c4);
  return;
}

