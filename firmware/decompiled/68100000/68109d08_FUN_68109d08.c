// FUN_68109d08 @ 0x68109d08 (118 bytes)

void FUN_68109d08(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined1 auStack_cc [180];
  
  uVar1 = FUN_6809e3a0(auStack_cc,*(undefined4 *)(param_1 + 0xc00));
  uVar2 = 0;
  FUN_6809dad8(uVar1,0xffffff,0);
  FUN_68088750(auStack_cc,0,0,0x80,0x40);
  FUN_68094880(param_1,0x41);
  *(undefined4 *)(param_1 + 0x1a6c) = 0xffffffff;
  bVar3 = cRam80592740 == '\0';
  *(undefined1 *)(param_1 + 0x1a74) = 1;
  if (bVar3) {
    uVar2 = 0x14;
  }
  else {
    cRam80592740 = '\0';
  }
  *(undefined4 *)(param_1 + 0x1a78) = uVar2;
  FUN_6808d860(0x32);
  FUN_6809e3e0(auStack_cc);
  return;
}

