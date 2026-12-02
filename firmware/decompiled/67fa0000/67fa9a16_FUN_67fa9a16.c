// FUN_67fa9a16 @ 0x67fa9a16 (50 bytes)

int FUN_67fa9a16(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 + 0xa0);
  iVar1 = FUN_67faeb08(param_1,param_2,puVar2);
  if (iVar1 < 0) {
    FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar2);
  }
  else if ((*puVar2 & DAT_67fa9d94) != 0) {
    iVar1 = -0x39;
  }
  return iVar1;
}

