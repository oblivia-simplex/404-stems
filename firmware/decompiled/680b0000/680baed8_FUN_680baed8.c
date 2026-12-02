// FUN_680baed8 @ 0x680baed8 (296 bytes)

void FUN_680baed8(int param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [180];
  
  iVar4 = param_1 + 0x38;
  FUN_6809e3a0(auStack_d8,*(undefined4 *)(param_1 + 0xc00));
                    /* "ALIGN_MID" */
                    /* "Cue (Phones Monitor)" */
                    /* "XITEM_DUP_STR(%d, %d, "%s", %d, %d, %d, "%s", %d)" */
  FUN_680854b0(iVar4,s_XITEM_DUP_STR__d___d____s____d____680bb024,0x40,0x20,
               s_Cue__Phones_Monitor__680bb00c,0xf,0xffffff,0,s_ALIGN_MID_680bb000,0x80);
  FUN_6809db98(auStack_d8,0x1d);
  FUN_6809dad8(auStack_d8,0,0xffffff);
  uStack_e8 = 0x55;
  uStack_e4 = 0;
  uStack_e0 = 0x7f;
  uStack_dc = 0x10;
  FUN_68094040(auStack_d8,&uStack_e8);
  uStack_e4 = 0x28;
  uStack_e8 = 0;
  uStack_e0 = 0x80;
  uStack_dc = 0x40;
  FUN_68093fd0(auStack_d8,&uStack_e8);
                    /* " MIXING " */
  uStack_124 = 0x20474e49;
  uStack_128 = 0x58494d20;
  uStack_120 = 0;
  FUN_6809aa60(auStack_d8,0x69,2,&uStack_128);
  sVar2 = FUN_6809a4b0(auStack_d8,s_MIXING_802455ac);
                    /* "XITEM_CUE_MIXER_SLIDER(%d, %d, %d, %d, %d, %d, %d, %d, "%s",..." */
  iVar1 = (int)(short)(sVar2 - (sVar2 >> 0xf)) >> 1;
  FUN_680854b0(iVar4,s_XITEM_CUE_MIXER_SLIDER__d___d____80240740,0x69 - iVar1,8,iVar1 + 0x69,0xf,4,
               0x57,0xffffffff,2,0x680bb05c,0x680bb058);
  uVar3 = FUN_6808a4d8(iVar4,0,0x800574e9,0x680bb060);
  *(undefined4 *)(param_1 + 0x1a70) = uVar3;
  FUN_6809e3e0(auStack_d8);
  return;
}

