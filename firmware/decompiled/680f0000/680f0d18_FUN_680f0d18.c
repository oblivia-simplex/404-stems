// FUN_680f0d18 @ 0x680f0d18 (242 bytes)

void FUN_680f0d18(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_6809a420(0x80591b24);
  FUN_6809e710(0x80591c80,1,0xc);
  FUN_6809e730(0x80591c80,0x7e,8);
  FUN_6809e710(0x80591c90,1,0x14);
  FUN_6809e730(0x80591c90,0x7e,8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),0x80591c80);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0xc,
               s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (uint)bRam80591c68 * 0x10 + 0x1200);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),0x80591c90);
  if (cRam80591c69 == '\0') {
LAB_680f0dca:
    FUN_6809a3d0(0,0,0xffffff);
    FUN_6809a3d0(1,0,0xffffff);
    uRam80591c6c = 0;
    return;
  }
                    /* "%d%%" */
  thunk_EXT_FUN_0000e680(0x80591c78,s__d___680f0e0c,uRam80591c6c);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x14,0x80591c78);
  if (cRam80591c69 == '\x02') {
    uVar1 = 1;
  }
  else {
    if (cRam80591c69 != '\x01') {
      if (cRam80591c69 != '\0') {
        return;
      }
      goto LAB_680f0dca;
    }
    uVar1 = 0;
  }
  uVar2 = 0xff0000;
  if (uVar1 < 0x32) {
    if (*(int *)(uVar1 * 4 + -0x7f4433cc) == 0xff0000) {
      if (*(char *)(uVar1 + 0x80bbccfc) == '\x02') {
        return;
      }
      uVar2 = *(undefined4 *)(uVar1 * 4 + -0x7f4433cc);
    }
    else {
      *(undefined4 *)(uVar1 * 4 + -0x7f4433cc) = 0xff0000;
    }
    FUN_6806d870(uVar1,2,uVar2);
    *(undefined1 *)(uVar1 + 0x80bbccfc) = 2;
  }
  return;
}

