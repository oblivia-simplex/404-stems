// FUN_680c7e80 @ 0x680c7e80 (526 bytes)

void FUN_680c7e80(int param_1)

{
  int iVar1;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [32];
  
  FUN_6809e710(auStack_40,1,0xc);
  FUN_6809e730(auStack_40,0x7e,8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),6);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),auStack_40);
  *(uint *)(param_1 + 0xb8) =
       (uint)*(byte *)(param_1 + 0xc2) +
       ((uint)*(byte *)(param_1 + 0xc1) << 8 | (uint)*(byte *)(param_1 + 0xc0) << 0x10);
  FUN_6809a3d0(0,(int)*(char *)(param_1 + 0x38));
  FUN_6809a3d0(1,(int)*(char *)(param_1 + 0x39),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(2,(int)*(char *)(param_1 + 0x3a),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(3,(int)*(char *)(param_1 + 0x3b),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(4,(int)*(char *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(5,(int)*(char *)(param_1 + 0x3d),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(6,(int)*(char *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(7,(int)*(char *)(param_1 + 0x3f),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(8,(int)*(char *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(9,(int)*(char *)(param_1 + 0x41),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(10,(int)*(char *)(param_1 + 0x42),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(0xb,(int)*(char *)(param_1 + 0x43),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(0xc,(int)*(char *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(0xd,(int)*(char *)(param_1 + 0x45),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(0xe,(int)*(char *)(param_1 + 0x46),*(undefined4 *)(param_1 + 0xb8));
  FUN_6809a3d0(0xf,(int)*(char *)(param_1 + 0x47),*(undefined4 *)(param_1 + 0xb8));
  if (iRam805f7a88 != *(int *)(param_1 + 0xb8)) {
                    /* "Color:0x%x" */
    thunk_EXT_FUN_0000e668(s_Color_0x_x_680c8090);
    iRam805f7a88 = *(int *)(param_1 + 0xb8);
  }
  FUN_6809e710(auStack_50,0x3c,0x14);
  FUN_6809e730(auStack_50,0x3c,0x28);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),auStack_50);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  uStack_54 = 0;
  uStack_58 = 0x20;
  thunk_EXT_FUN_0000e680(&uStack_58,s__s_d_s_s_d_8024087d + 8,*(undefined1 *)(param_1 + 0xc2));
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x40,0x30,&uStack_58);
  thunk_EXT_FUN_0000e680(&uStack_58,s__s_d_s_s_d_8024087d + 8,*(undefined1 *)(param_1 + 0xc1));
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x40,0x28,&uStack_58);
  thunk_EXT_FUN_0000e680(&uStack_58,s__s_d_s_s_d_8024087d + 8,*(undefined1 *)(param_1 + 0xc0));
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x40,0x20,&uStack_58);
  iVar1 = iRam80249a64;
  if (iRam80249a64 != 1) {
    iVar1 = 2;
  }
  if (iRam80249a64 == 0) {
    iVar1 = iRam80249a64;
  }
                    /* "LED Chk:%s" */
  thunk_EXT_FUN_0000e680(auStack_30,s_LED_Chk__s_802411a9,param_1 + iVar1 * 0x10 + 0xc3);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x18,auStack_30);
  return;
}

