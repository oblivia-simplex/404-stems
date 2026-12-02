// FUN_680f2e40 @ 0x680f2e40 (124 bytes)

void FUN_680f2e40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_680a2b80(0x82e01144,0x33,3,0);
  iVar2 = param_1 + 0x38;
  FUN_6808a4d8(iVar2,0,0x80059f81,s_LED_Glow_8023f27b + 8);
  FUN_6808a4d8(iVar2,0,0x8005a859,s_LED_Glow_8023f27b + 8);
                    /* "XITEM_TIME_REMAIN(%d, %d, %d, %d, %d, %d, %d, %d, "%s")" */
  uVar1 = FUN_680854b0(iVar2,s_XITEM_TIME_REMAIN__d___d___d___d_680f2ec0,0x2c,0,0x53,8,0,0x19,
                       0xffffffff,2,0x680f2ebc);
  *(undefined4 *)(param_1 + 0x1a70) = uVar1;
  return;
}

