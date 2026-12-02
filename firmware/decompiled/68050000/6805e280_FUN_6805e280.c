// FUN_6805e280 @ 0x6805e280 (226 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6805e280(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = param_1 - _DAT_80591df8;
  uVar1 = uVar4;
  if (0xfe < (int)uVar4) {
    uVar1 = 0xff;
  }
  bVar5 = DAT_80591df1 == -0x72;
  _DAT_80591df0 = CONCAT31(_DAT_80591df1,(char)uVar1);
  if ((((((bVar5) && (*(char *)((int)param_2 + 1) == -0x72)) && ((DAT_80591df5 & 0xfe) != 0x54)) &&
       (((uVar1 & 0xff) == 0 && (DAT_80591df5 == *(byte *)((int)param_2 + 5))))) ||
      (iVar2 = FUN_68085038((int)_DAT_80591dd8,&DAT_80591df0,7), -1 < iVar2)) &&
     (iVar3 = FUN_67fd77a0(), iVar2 = _DAT_80591dfc, 0 < iVar3)) {
    if (_DAT_80591dfc != 0) {
      *(undefined4 *)(_DAT_80591dfc + 4) = _DAT_83538df4;
      *(undefined4 *)(iVar2 + 8) = 1;
    }
    do {
      if ((int)uVar4 < 0x100) {
        _DAT_80591df0 = *param_2;
        _DAT_80591df4 = param_2[1];
        _DAT_80591df8 = param_1;
        _DAT_80591dfc = param_3;
        if (param_3 != 0) {
          *(undefined1 **)(param_3 + 4) = &DAT_80591df0;
        }
        return;
      }
      uVar4 = uVar4 - 0xff;
      uVar1 = uVar4;
      if (0xfe < (int)uVar4) {
        uVar1 = 0xff;
      }
      DAT_80249a58 = (undefined1)uVar1;
      iVar2 = FUN_68085038((int)_DAT_80591dd8,&DAT_80249a58,7);
    } while ((-1 < iVar2) && (iVar2 = FUN_67fd77a0(), 0 < iVar2));
  }
  _DAT_83538e2c = 0xfffffc18;
  return;
}

