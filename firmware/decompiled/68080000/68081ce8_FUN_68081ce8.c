// FUN_68081ce8 @ 0x68081ce8 (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68081ce8(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar2 = *(char *)((int)param_1 + 1);
  if (cVar2 != -0x80) {
    thunk_FUN_680a47c8();
    uVar4 = _DAT_80233490;
    iVar3 = _DAT_80591e04 + 1;
    if (0x1fe < _DAT_80591e04) {
      iVar3 = 0;
    }
    if (iVar3 == _DAT_80591e00) {
      *(undefined4 *)(iVar3 * 8 + -0x7cff38ac) = _DAT_8023348c;
      *(undefined4 *)(iVar3 * 8 + -0x7cff38a8) = uVar4;
      *(int *)(iVar3 * 4 + -0x7cff40ac) = _DAT_833b875c + -1;
      thunk_FUN_680a47b8();
      FUN_68074688(2);
      return 0xffffffff;
    }
    if ((cVar2 != -0x10) || (*(byte *)((int)param_1 + 2) < 0x40)) {
      uVar4 = param_1[1];
      *(undefined4 *)(_DAT_80591e04 * 8 + -0x7cff38ac) = *param_1;
      *(undefined4 *)(_DAT_80591e04 * 8 + -0x7cff38a8) = uVar4;
      iVar1 = _DAT_80591e04 * 4;
      _DAT_80591e04 = iVar3;
      *(int *)(iVar1 + -0x7cff40ac) = _DAT_833b875c + -1;
      thunk_FUN_680a47b8();
      FUN_68074688(2);
      return 1;
    }
  }
  return 1;
}

