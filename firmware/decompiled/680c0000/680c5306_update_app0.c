// update_app0 @ 0x680c5306 (62 bytes)
// Firmware update: a:/SP404MKII_APP0.bin

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Firmware update: a:/SP404MKII_APP0.bin */

void update_app0(void)

{
  int iVar1;
  int unaff_r4;
  
                    /* "a:/SP404MKII_APP0.bin" */
  iVar1 = FUN_680a4720(s_a__SP404MKII_APP0_bin_680c5354,0);
  if (-1 < iVar1) {
    FUN_680a4698();
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
  }
                    /* "a:/MIRXRT1060-EVK.bin" */
  if ((*(char *)(unaff_r4 + 0x31) == '\0') &&
     (iVar1 = FUN_680a4720(s_a__MIRXRT1060_EVK_bin_680c536c,0), -1 < iVar1)) {
    FUN_680a4698();
    *(undefined1 *)(unaff_r4 + 0x31) = 1;
  }
  *(undefined1 *)(unaff_r4 + 4) = 1;
  _DAT_80249720 = _DAT_80249720 | 1;
  return;
}

