// FUN_680c52e0 @ 0x680c52e0 (50 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c52e0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    if (DAT_8059187a == '\0') {
      *(undefined2 *)(param_1 + 0x30) = 0;
    }
    else {
      if ((*(char *)(param_1 + 0x30) == '\0') &&
         (iVar1 = FUN_680a4720(s_a__SP404MKII_APP0_bin_680c5354,0), -1 < iVar1)) {
        FUN_680a4698();
        *(undefined1 *)(param_1 + 0x30) = 1;
      }
      if ((*(char *)(param_1 + 0x31) == '\0') &&
         (iVar1 = FUN_680a4720(s_a__MIRXRT1060_EVK_bin_680c536c,0), -1 < iVar1)) {
        FUN_680a4698();
        *(undefined1 *)(param_1 + 0x31) = 1;
      }
    }
  }
  *(undefined1 *)(param_1 + 4) = 1;
  _DAT_80249720 = _DAT_80249720 | 1;
  return;
}

