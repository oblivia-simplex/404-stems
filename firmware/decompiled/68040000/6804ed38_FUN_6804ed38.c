// FUN_6804ed38 @ 0x6804ed38 (130 bytes)

void FUN_6804ed38(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined1 auStack_c4 [180];
  
  uVar1 = FUN_6809e3a0(auStack_c4,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809dad8(uVar1,0xffffff,0);
  FUN_68088750(auStack_c4,0,0,0x80,0x40);
  FUN_68094880(param_1,0x41);
  if (DAT_82e109f4 != '\0') {
    FUN_68094880(param_1,0x25);
  }
  bVar2 = cRam80592741 == '\0';
  *(undefined1 *)(param_1 + 0x1a80) = 1;
  if (bVar2) {
    uVar1 = 0x14;
  }
  else {
    uVar1 = 0;
    cRam80592741 = '\0';
  }
  *(undefined4 *)(param_1 + 0x1a84) = uVar1;
  FUN_6808d860(0x32);
  DAT_82e1082a = 0;
  FUN_6809e3e0(auStack_c4);
  return;
}

