// update_app1 @ 0x6802b262 (122 bytes)
// Firmware update: a:/SP404MKII_APP1.bin

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Firmware update: a:/SP404MKII_APP1.bin */

uint update_app1(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
                    /* "a:/SP404MKII_APP1.bin" */
  uVar1 = FUN_680a4720(s_a__SP404MKII_APP1_bin_6802b2dc,0);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  thunk_EXT_FUN_0000f84a(0x83ff1800,0x100,0xff);
  iVar2 = FUN_680a4708(uVar1,0x83ff1800,0x100);
  while ((iVar2 != 0 && (iVar2 = FUN_6809ba98(), iVar2 == 0))) {
    thunk_EXT_FUN_0000f84a(0x83ff1800,0x100,0xff);
    iVar2 = FUN_680a4708(uVar1,0x83ff1800,0x100);
  }
  if ((0x400 < uVar1) || (*(int *)(uVar1 * 4 + -0x7f4a0c4c) == 0)) {
    return 0xffffffff;
  }
  uVar3 = FUN_6809adb6();
  if (0x7fffffff < uVar3) {
    uVar4 = 0;
    do {
      uVar3 = FUN_6809adb6(*(undefined4 *)(uVar1 * 4 + -0x7f4a0c4c));
      thunk_EXT_FUN_0000408c(1);
      if (3 < uVar4) break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar3 < 0);
  }
  *(undefined1 *)(uVar1 + 0x80b603b4) = 0;
  *(undefined4 *)(uVar1 * 4 + -0x7f4a0c4c) = 0;
  _DAT_80b607b4 = _DAT_80b607b4 + -1;
  return uVar3;
}

