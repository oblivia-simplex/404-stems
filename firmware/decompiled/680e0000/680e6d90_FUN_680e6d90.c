// FUN_680e6d90 @ 0x680e6d90 (224 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e6d90(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (_DAT_80bcc418 - 1U < 5) {
    pcVar3 = *(char **)(*(int *)((_DAT_80bcc418 - 1U) * 0xc + -0x7fdf3e3c) + _DAT_80bcd1fc * 8 + 4);
    iVar1 = func_0x68010198();
  }
  else {
                    /* "---" */
    pcVar3 = s_____680e6e74;
    iVar1 = func_0x68010198();
  }
  if (iVar1 == 0) {
    iVar1 = func_0x68018520();
                    /* "[F]" */
                    /* "   " */
    pcVar4 = s__680e6e80;
    if (iVar1 != 0) {
      pcVar4 = s__F__680e6e7c;
    }
  }
  else {
                    /* "[E]" */
    pcVar4 = s__E__680e6e78;
  }
  FUN_68158cb0(_DAT_80249724);
                    /* "%s " */
  FUN_680885c8(_DAT_80249724,0,0,s__s_680e6e84,pcVar3);
  uVar2 = _DAT_80bcc418 - 1;
  pcVar3 = (char *)0x80244ace;
  if (uVar2 < 5) {
                    /* "%02d/%02d" */
    if (uVar2 != 2) {
      pcVar3 = s__02d__02d_680e6e88;
    }
    iVar1 = (int)*(short *)(uVar2 * 0xc + -0x7fdf3e38);
  }
  else {
    iVar1 = 1;
  }
  FUN_68082e60(_DAT_80249724,0x11,0,1,pcVar3,_DAT_80bcd1fc + 1,iVar1);
  FUN_68082e60(_DAT_80249724,0xe,0,1,0x680e6e94,pcVar4);
  FUN_68081ca8(_DAT_80249724,1,8,0x7f,8);
  return;
}

