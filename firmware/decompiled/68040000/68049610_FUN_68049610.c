// FUN_68049610 @ 0x68049610 (442 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68049610(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x80,0x40);
  FUN_68094880(param_1,0x2d);
  iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar1 == 6) {
    *(undefined4 *)(param_1 + 0x1aa4) = 0;
    *(undefined4 *)(param_1 + 0x1a94) = 0;
    *(undefined4 *)(param_1 + 0x1a98) = 0;
    *(undefined4 *)(param_1 + 0x1a9c) = 0;
    iVar4 = param_1 + 0x38;
    uVar2 = FUN_6808a4d8(iVar4,0,0x80056f39,s_LED_Glow_8023f27b + 8);
    *(undefined4 *)(param_1 + 0x1ab4) = uVar2;
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x95,0);
    uVar2 = 0x96;
    if (iVar1 == 0) {
      uVar2 = 0x9a;
    }
    *(uint *)(param_1 + 0x1b04) = (uint)(iVar1 != 0);
    FUN_6808a4d8(iVar4,3,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x16,1,3,
                 uVar2,3,0x37);
    FUN_6808a4d8(iVar4,3,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x41,1,3,0x99
                 ,3,0x4f);
    FUN_6808a4d8(iVar4,3,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x6a,1,3,0x97
                 ,3,0x9c);
    uVar2 = FUN_6808a4d8(iVar4,0,0x80057ce1,s_LED_Glow_8023f27b + 8);
  }
  else {
    iVar1 = param_1 + 0x38;
    uVar2 = 0;
    uVar3 = FUN_6808a4d8(iVar1,0,0x80056ef9,s_LED_Glow_8023f27b + 8);
    *(undefined4 *)(param_1 + 0x1a98) = uVar3;
    FUN_6808a4d8(iVar1,0,0x80056211,s_LED_Glow_8023f27b + 8);
    uVar3 = FUN_6808a4d8(iVar1,0,0x800551c1,s_LED_Glow_8023f27b + 8);
    *(undefined4 *)(param_1 + 0x1a94) = uVar3;
    uVar3 = FUN_6808a4d8(iVar1,0,0x80055279,s_LED_Glow_8023f27b + 8);
    *(undefined4 *)(param_1 + 0x1a9c) = uVar3;
    uVar3 = FUN_6808a4d8(iVar1,0,0x80056159,s_LED_Glow_8023f27b + 8);
    *(undefined4 *)(param_1 + 0x1aa4) = uVar3;
  }
  *(undefined4 *)(param_1 + 0x1aac) = uVar2;
  *(undefined4 *)(param_1 + 0x1ab0) = 0;
                    /* "%d %d %d %d %d" */
  uVar2 = FUN_6808a4d8(param_1 + 0x38,0,0x8005a269,s__d__d__d__d__d_680497cc,7,0x3c,0x78,0x3f,0);
  *(undefined4 *)(param_1 + 0x1aa8) = uVar2;
  return;
}

