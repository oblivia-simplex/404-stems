// FUN_680962d8 @ 0x680962d8 (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680962d8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = thunk_EXT_FUN_000036ee();
  if (iVar1 != _DAT_805917a0) {
    uVar2 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar2 + param_2;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar2,param_2);
    iVar1 = FUN_68094170(0x82e024f4);
    if (iVar1 == 0) {
      return;
    }
    FUN_68094180(0x80249734,*(undefined4 *)(param_1 + 8));
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x38);
  *(uint *)(param_1 + 0x38) = uVar2 + param_2;
  *(uint *)(param_1 + 0x3c) =
       *(int *)(param_1 + 0x3c) + ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar2,param_2);
  iVar1 = FUN_68094170(0x82e024f4);
  if (iVar1 != 0) {
    FUN_68094180(0x80249734,*(undefined4 *)(param_1 + 0x38));
    return;
  }
  return;
}

