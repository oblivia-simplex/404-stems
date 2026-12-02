// FUN_68106b68 @ 0x68106b68 (228 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68106b68(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
                    /* "*NG" */
  pcVar1 = s_eMMC_FORMAT___OK_802451a6 + 0xd;
  pcVar3 = s_______8024513b + 2;
  pcVar2 = s__NG_80244cb6;
  if (_DAT_80592174 == 1) {
    pcVar2 = pcVar1;
  }
  if (_DAT_80592174 == 0) {
    pcVar2 = pcVar3;
  }
                    /* "Flash0        : %s" */
  FUN_680885c8(_DAT_80249724,1,2,s_Flash0____s_68106c4c,pcVar2);
  pcVar2 = s__NG_80244cb6;
                    /* "Flash1        : %s" */
  if (*(int *)(param_1 + 0x40) == 1) {
    pcVar2 = pcVar1;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    pcVar2 = pcVar3;
  }
  FUN_680885c8(_DAT_80249724,1,3,s_Flash1____s_68106c60,pcVar2);
  pcVar2 = s__NG_80244cb6;
                    /* "SDRAM         : %s" */
  if (*(int *)(param_1 + 0x44) == 1) {
    pcVar2 = pcVar1;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    pcVar2 = pcVar3;
  }
  FUN_680885c8(_DAT_80249724,1,4,s_SDRAM____s_68106c74,pcVar2);
  pcVar2 = s__NG_80244cb6;
                    /* "FX-RAM        : %s" */
  if (*(int *)(param_1 + 0x48) == 1) {
    pcVar2 = pcVar1;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    pcVar2 = pcVar3;
  }
  FUN_680885c8(_DAT_80249724,1,5,s_FX_RAM____s_68106c88,pcVar2);
                    /* "USB FUNC      : %s" */
  pcVar2 = s__NG_80244cb6;
  if (*(int *)(param_1 + 0x4c) == 1) {
    pcVar2 = pcVar1;
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    pcVar2 = pcVar3;
  }
  FUN_680885c8(_DAT_80249724,1,6,s_USB_FUNC____s_68106c9c,pcVar2);
  return;
}

