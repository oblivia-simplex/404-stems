// FUN_68070d44 @ 0x68070d44 (58 bytes)

undefined4 FUN_68070d44(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    do {
      iVar2 = DAT_6807109c + uVar1 * DAT_680710a4 * 8;
      if ((((int *)(iVar2 + 0xab0d8) <= param_1) && (param_1 <= (int *)(iVar2 + DAT_680710a0))) &&
         (*param_1 < 0)) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 4);
  }
  return 0;
}

