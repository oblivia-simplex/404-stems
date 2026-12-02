// FUN_680c8420 @ 0x680c8420 (290 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c8420(int param_1)

{
  int iVar1;
  char acStack_84 [4];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [20];
  undefined1 auStack_30 [16];
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x10,auStack_44);
  iVar1 = func_0x68000330();
  thunk_EXT_FUN_0000e680(auStack_30,s__s_d_s_s_d_8024087d + 8,iVar1 << 2);
                    /* "PAD:" */
                    /* "PAD:" */
  acStack_84[0] = s_PAD__680c8544[0];
  acStack_84[1] = s_PAD__680c8544[1];
  acStack_84[2] = s_PAD__680c8544[2];
  acStack_84[3] = s_PAD__680c8544[3];
  uStack_80 = ram0x680c8548;
  uStack_7c = uRam680c854c;
  uStack_78 = uRam680c8550;
  uStack_74 = uRam680c8554;
  uStack_70 = uRam680c8558;
  uStack_58 = uRam680c8570;
  uStack_5c = uRam680c856c;
  uStack_60 = uRam680c8568;
  uStack_64 = uRam680c8564;
  uStack_68 = uRam680c8560;
  uStack_6c = uRam680c855c;
  uStack_50 = uRam680c8578;
  uStack_4c = uRam680c857c;
  uStack_48 = uRam680c8580;
  uStack_54 = uRam680c8574;
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x17,cRam830089de * 0x10 + -0x7fdba558);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x1e,acStack_84);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x25,&uStack_74);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x2c,&uStack_64);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x33,&uStack_54);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x20,0x1e,0x805925dc);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x20,0x25,(uint)bRam805925cc * 8 + -0x7fdba568);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x20,0x2c,0x805925d4);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x20,0x33,auStack_30);
  return;
}

