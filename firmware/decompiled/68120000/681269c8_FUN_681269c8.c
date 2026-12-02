// FUN_681269c8 @ 0x681269c8 (82 bytes)

void FUN_681269c8(int param_1)

{
  FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0xffffffff);
                    /* "ALIGN_MID" */
                    /* "Auto Mark Detect" */
                    /* "XITEM_DUP_STR(%d, %d, "%s", %d, %d, %d, "%s", %d)" */
  FUN_680854b0(param_1 + 0x38,s_XITEM_DUP_STR__d___d____s____d____68126a3c,0x40,2,
               s_Auto_Mark_Detect_68126a28,0xf,0xffffff,0,s_ALIGN_MID_68126a1c,0x80);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
                    /* WARNING: Could not recover jumptable at 0x6809dade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x34) + 0x20))
            ((int *)**(undefined4 **)(param_1 + 0x34),0xffffff,0);
  return;
}

