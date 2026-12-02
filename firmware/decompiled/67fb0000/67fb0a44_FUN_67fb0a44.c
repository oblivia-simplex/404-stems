// FUN_67fb0a44 @ 0x67fb0a44 (44 bytes)

void FUN_67fb0a44(int param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_67fb085a(param_2,0);
  *(undefined1 *)(iVar1 + 0x14) = 2;
  if (0 < *(int *)(iVar1 + 0x10)) {
    FUN_67fa57f6(param_2[0x16],*(undefined4 *)(iVar1 + 0x18));
  }
  FUN_67fa8ec4();
  *param_2 = *param_2 & 0xfffffffe;
  FUN_67fa8ed2();
  if (param_2[1] != 0) {
    FUN_67fa57f6(param_2[2],1);
    return;
  }
  return;
}

