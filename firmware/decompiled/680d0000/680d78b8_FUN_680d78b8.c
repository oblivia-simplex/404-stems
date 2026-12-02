// FUN_680d78b8 @ 0x680d78b8 (142 bytes)

void FUN_680d78b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_d0 [180];
  
  iVar2 = param_1 + 0x38;
  uVar1 = FUN_6809e3a0(auStack_d0,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809dad8(uVar1,0xffffff,0);
  FUN_68088750(auStack_d0,0,0,0x80,0x40);
  uVar1 = FUN_6808a4d8(iVar2,0,0x80059b79,s_LED_Glow_8023f27b + 8);
  *(undefined4 *)(param_1 + 0x1a6c) = uVar1;
  uVar1 = FUN_6808a4d8(iVar2,0,0x8005a019,s_LED_Glow_8023f27b + 8);
  *(undefined4 *)(param_1 + 0x1a70) = uVar1;
  uVar1 = FUN_6808a4d8(iVar2,0,0x80059be9,s_LED_Glow_8023f27b + 8);
  *(undefined4 *)(param_1 + 0x1a74) = uVar1;
  FUN_6809e3e0(auStack_d0);
  return;
}

