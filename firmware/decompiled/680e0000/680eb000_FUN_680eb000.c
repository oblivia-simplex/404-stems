// FUN_680eb000 @ 0x680eb000 (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680eb000(int param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (0 < param_3) {
    param_3 = param_3 + 1;
    do {
      iVar1 = _DAT_805916e8;
      uVar4 = _DAT_805916ec + 1;
      iVar3 = _DAT_805916ec * 2;
      _DAT_805916ec = uVar4;
      *(undefined2 *)(_DAT_805916e8 + iVar3) = *param_2;
      if (0x95ff < uVar4) {
        uVar2 = 0;
        _DAT_805916ec = 0;
        if (*(char *)(param_1 + 0xb78) == '\x01') {
          iVar3 = FUN_68056300(*(undefined4 *)(param_1 + 0x50),iVar1,0x12c00);
        }
        else {
          if (*(char *)(param_1 + 0xb78) == '\0') {
            uVar2 = *(undefined4 *)(param_1 + 0x54);
          }
          iVar3 = FUN_68056300(uVar2,iVar1,0x12c00);
        }
        if (iVar3 != 0x12c00) {
          return 0;
        }
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 0x12c00;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
    } while (1 < param_3);
  }
  return 1;
}

