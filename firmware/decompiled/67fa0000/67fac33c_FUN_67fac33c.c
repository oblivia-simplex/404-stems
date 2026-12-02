// FUN_67fac33c @ 0x67fac33c (102 bytes)

int FUN_67fac33c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int local_20;
  
  puVar4 = (uint *)(param_1 + 0xa0);
  local_20 = param_4;
  iVar2 = FUN_67faf57a(param_1,*(undefined2 *)(param_1 + 0x110),puVar4);
  uVar1 = DAT_67fac4c4;
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((*puVar4 & DAT_67fac4c4) == 0) {
    FUN_67fad2a6(param_1,&local_20);
    if (local_20 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar2 = FUN_67faf626(param_1,uVar3,puVar4);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((*puVar4 & uVar1) == 0) {
      FUN_67face54(param_1,local_20);
      *(char *)(param_1 + 0x9a) = (char)local_20;
      return iVar2;
    }
  }
  return -0x39;
}

