// FUN_680ff538 @ 0x680ff538 (88 bytes)

void FUN_680ff538(int param_1)

{
  undefined4 uVar1;
  
  FUN_6808d860(0x32);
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

