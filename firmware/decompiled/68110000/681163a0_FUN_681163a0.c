// FUN_681163a0 @ 0x681163a0 (160 bytes)

void FUN_681163a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x38;
  FUN_6808a4d8(iVar2,0,0x8005b121,s_LED_Glow_8023f27b + 8);
  FUN_6808a4d8(iVar2,0,0x8005b199,s_LED_Glow_8023f27b + 8);
                    /* "XITEM_TIME_REMAIN(%d, %d, %d, %d, %d, %d, %d, %d, "%s")" */
  uVar1 = FUN_680854b0(iVar2,s_XITEM_TIME_REMAIN__d___d___d___d_68116444,0x2c,0,0x53,8,0,0x19,
                       0xffffffff,2,0x68116440);
  *(undefined4 *)(param_1 + 0x1a70) = uVar1;
                    /* "%d %d %d %d %d" */
  uVar1 = FUN_6808a4d8(iVar2,0,0x8005a269,s__d__d__d__d__d_6811647c,7,0x3c,0x78,0x3f,0);
  *(undefined4 *)(param_1 + 0x1a74) = uVar1;
  return;
}

