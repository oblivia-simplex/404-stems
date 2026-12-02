// FUN_680ecdb0 @ 0x680ecdb0 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ecdb0(int *param_1)

{
  FUN_68091eb8(param_1[0xd],0);
  param_1[0x69f] = 0;
  param_1[0x69d] = 0;
  param_1[0x69e] = 0;
  FUN_68089978(param_1);
  param_1[0x69b] = param_1[0x11];
  *(undefined1 *)(param_1 + 0x69c) = 0;
  *(undefined1 *)(param_1 + 0x6a1) = 0;
  uRam82dffc7c = _DAT_80591c18;
  (**(code **)(*param_1 + 0x158))(param_1);
                    /* WARNING: Could not recover jumptable at 0x680ece06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x15c))(param_1);
  return;
}

