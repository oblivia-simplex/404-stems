// FUN_680f57b0 @ 0x680f57b0 (250 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f57b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
                    /* "Upate Menu" */
  FUN_68088018(param_1,s_Upate_Menu_680f58ac,0xffffff9e);
  FUN_68094240(_DAT_80591b48,0xffffff);
  FUN_6809daa8(_DAT_80591b48,0,9,0x7f);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  uStack_18 = 0x4c504d;
  uStack_14 = 0;
  uStack_1c = 0x53205452;
  uStack_20 = 0x4f504d49;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),6);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x10,&uStack_20);
  FUN_6809e710(0x80cfe8b8,1,0x18);
  FUN_6809e730(0x80cfe8b8,0x7e,8);
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x34),0x80cfe8b8);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uVar1 = func_0x6804f7e0(0x82e0e9b4);
  if (*(int *)(param_1 + 0x3c) == -1) {
    uStack_38 = 0x2e646e;
    uStack_3c = 0x45207472;
    uStack_40 = 0x6f706d49;
  }
  else {
                    /* "ImportNum : %d / %d" */
    thunk_EXT_FUN_0000e680(&uStack_40,s_ImportNum____d____d_680f58b8,*(int *)(param_1 + 0x3c),uVar1)
    ;
  }
  thunk_EXT_FUN_0000e668(0x680f58cc,&uStack_40);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x18,&uStack_40);
  return;
}

