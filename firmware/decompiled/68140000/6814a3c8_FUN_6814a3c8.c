// FUN_6814a3c8 @ 0x6814a3c8 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6814a3c8(undefined2 *param_1)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined2 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  thunk_EXT_FUN_0000f89e(0x80c9c100,0x60000);
  uVar2 = 0;
  iVar1 = sys_get(&DAT_80591adc,0xb,0,extraout_r3_00,unaff_r4,unaff_lr);
  if (iVar1 == 3) {
    uVar2 = 0;
    iVar1 = sys_get(&DAT_80591adc,0x1d,0,extraout_r3,unaff_r4,unaff_lr);
    if (iVar1 - 1U < 10) {
      uVar2 = *(undefined2 *)(&LAB_680c0a84 + (iVar1 - 1U) * 2);
    }
  }
  _DAT_80bcd120 = uVar2;
  return;
}

