// FUN_67fff7f0 @ 0x67fff7f0 (204 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fff7f0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_20;
  
  uVar3 = param_1 - 0x41;
  uVar4 = uVar3 & 0xff;
  if (uVar4 < 2) {
    (&DAT_80591883)[uVar3 & 0xff] = 1;
  }
  uVar1 = _DAT_80245754;
  iVar2 = FUN_6807ff06(param_1);
  if (param_3 != 0 && iVar2 != 0) {
    param_3 = -param_3;
    do {
      thunk_EXT_FUN_0000408c(200);
      iVar2 = FUN_6807ff06(param_1);
      param_3 = param_3 + 1;
    } while (param_3 != 0 && iVar2 != 0);
  }
  if (iVar2 == 0) {
    if (uVar4 < 2) {
      (&DAT_80591885)[uVar3 & 0xff] = 1;
      thunk_EXT_FUN_00008bf6(uVar1,&local_20);
      if (local_20 == 8) {
        (&DAT_80591881)[uVar4] = 1;
      }
      else {
        (&DAT_80591881)[uVar4] = 0;
      }
    }
    else {
      thunk_EXT_FUN_00008bf6(uVar1,&local_20);
    }
  }
  else if (uVar4 < 2) {
    (&DAT_80591885)[uVar3 & 0xff] = 0;
  }
  if (_DAT_80591888 != (code *)0x0) {
    (*_DAT_80591888)(param_1);
  }
  return;
}

