// FUN_680ca270 @ 0x680ca270 (138 bytes)

void FUN_680ca270(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_680a2b80(0x82e01144,0x33,2,0);
  FUN_68080fe0(param_1,1);
  iVar2 = param_1 + 0x38;
  FUN_6808a4d8(iVar2,0,0x800582b9,s_LED_Glow_8023f27b + 8);
  FUN_6808a4d8(iVar2,0,0x8005a081,s_LED_Glow_8023f27b + 8);
                    /* "XITEM_TIME_REMAIN(%d, %d, %d, %d, %d, %d, %d, %d, "%s")" */
  uVar1 = FUN_680854b0(iVar2,s_XITEM_TIME_REMAIN__d___d___d___d_680ca300,0x2c,0,0x53,8,0,0x19,
                       0xffffffff,2,0x680ca2fc);
  *(undefined4 *)(param_1 + 0x1a6c) = uVar1;
  return;
}

