// FUN_68109240 @ 0x68109240 (228 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68109240(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x80,0x40);
  iVar2 = param_1 + 0x38;
  uVar1 = FUN_6808a4d8(iVar2,0,0x80052859,s_LED_Glow_8023f27b + 8);
  *(undefined4 *)(param_1 + 0x1a6c) = uVar1;
  uVar1 = FUN_6808a4d8(iVar2,0,0x80058289,s_LED_Glow_8023f27b + 8);
  *(undefined4 *)(param_1 + 0x1a70) = uVar1;
  uVar1 = FUN_6808a4d8(iVar2,0,0x80053819,s_LED_Glow_8023f27b + 8);
  *(undefined4 *)(param_1 + 0x1a74) = uVar1;
  uVar1 = FUN_6808a4d8(iVar2,0,0x8004c5f9,s_LED_Glow_8023f27b + 8);
  *(undefined4 *)(param_1 + 0x1a78) = uVar1;
                    /* "%d %d %d %d %d" */
  uVar1 = FUN_6808a4d8(iVar2,0,0x8005a269,s__d__d__d__d__d_68109324,9,0xc,0x50,0xf,1);
  *(undefined4 *)(param_1 + 0x1a7c) = uVar1;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  _DAT_802496f0 = 0xffff;
  return;
}

