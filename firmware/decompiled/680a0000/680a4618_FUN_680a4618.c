// FUN_680a4618 @ 0x680a4618 (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680a4618(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = thunk_EXT_FUN_000036ee();
  if (iVar1 == _DAT_805917a0) {
    piVar2 = (int *)(param_1 + 0x38);
    if ((*piVar2 != param_3 || *(int *)(param_1 + 0x3c) != param_4) &&
       (iVar1 = FUN_68094170(0x82e024f4), iVar1 != 0)) {
      FUN_68094180(0x80249734,param_3);
      *piVar2 = param_3;
      *(int *)(param_1 + 0x3c) = param_4;
      return;
    }
  }
  else {
    piVar2 = (int *)(param_1 + 8);
    if ((*piVar2 != param_3 || *(int *)(param_1 + 0xc) != param_4) &&
       (iVar1 = FUN_68094170(0x82e024f4), iVar1 != 0)) {
      FUN_68094180(0x80249734,param_3);
    }
  }
  *piVar2 = param_3;
  piVar2[1] = param_4;
  return;
}

