// FUN_680ff660 @ 0x680ff660 (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ff660(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_6808d878(param_1,1,param_2,param_3);
  _DAT_802496f0 = 0xffff;
  uVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
  *(undefined4 *)(param_1 + 0x1a70) = uVar1;
  if (*(int *)(param_1 + 0x1a6c) == 0) {
    FUN_68082fe0(param_1);
    uVar1 = *(undefined4 *)(param_1 + 0x1a70);
  }
                    /* "XITEM_BUSFX(%d, %d, %d, %d, %d, %d" */
  uVar1 = FUN_680854b0(param_1 + 0x38,s_XITEM_BUSFX__d___d___d___d___d____80240406,0,1,0x7f,0x3f,
                       uVar1,0);
  *(undefined4 *)(param_1 + 0x1a6c) = uVar1;
  return;
}

