// FUN_6806330e @ 0x6806330e (56 bytes)

undefined4 FUN_6806330e(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    do {
      iVar2 = DAT_68063580 + iVar1 * DAT_68063588 * 8;
      if ((((int *)(iVar2 + DAT_6806357c) <= param_1) && (param_1 <= (int *)(iVar2 + DAT_68063584)))
         && (*param_1 << 2 < 0)) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
  }
  return 0;
}

