// FUN_67fa9c14 @ 0x67fa9c14 (86 bytes)

int FUN_67fa9c14(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + 0xa0);
  iVar2 = FUN_67faf57a(param_1,*(undefined2 *)(param_1 + 0x110),puVar3);
  uVar1 = DAT_67fa9d94;
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((*puVar3 & DAT_67fa9d94) == 0) {
    iVar2 = FUN_67fafa12(param_1,param_2,puVar3);
    if (iVar2 < 0) {
      FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar3);
      return iVar2;
    }
    if ((*puVar3 & uVar1) == 0) {
      return iVar2;
    }
  }
  return -0x39;
}

