// FUN_67fb107e @ 0x67fb107e (62 bytes)

int FUN_67fb107e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_67fb12cc(param_1 + 0x10,0,0);
  iVar3 = 0;
  if ((-1 < iVar1) || (iVar3 = iVar1, iVar1 != -0x41)) {
    FUN_67fb08be(param_1);
    iVar2 = FUN_67fa5790(*(undefined4 *)(param_1 + 0x54));
    iVar1 = iVar3;
    if (iVar2 < 0) {
      iVar1 = iVar2;
    }
    FUN_67fb1c54(*(undefined4 *)(param_1 + 0x40));
    FUN_67fb1c54(param_1);
  }
  return iVar1;
}

