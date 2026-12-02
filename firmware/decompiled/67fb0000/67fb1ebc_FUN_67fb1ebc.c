// FUN_67fb1ebc @ 0x67fb1ebc (34 bytes)

void FUN_67fb1ebc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_67fb1d78(DAT_67fb1fb0 + 0x14,param_1);
  iVar1 = DAT_67fb1fb0;
  if (*(int *)(DAT_67fb1fb0 + 8) == param_1) {
    uVar2 = FUN_67fb1f6a(DAT_67fb1fb0 + 0x14);
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  return;
}

