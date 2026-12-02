// FUN_67fa997a @ 0x67fa997a (66 bytes)

int FUN_67fa997a(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + 0xa0);
  iVar2 = FUN_67fae902(param_1,param_2,puVar3);
  if ((-1 < iVar2) && (iVar2 = FUN_67fadbe8(param_1), uVar1 = DAT_67fa9d94, -1 < iVar2)) {
    if (((*puVar3 & DAT_67fa9d94) != 0) ||
       (iVar2 = FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar3),
       (*puVar3 & uVar1) != 0)) {
      iVar2 = -0x39;
    }
  }
  return iVar2;
}

