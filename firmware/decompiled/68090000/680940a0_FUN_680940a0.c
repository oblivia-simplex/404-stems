// FUN_680940a0 @ 0x680940a0 (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680940a0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_20;
  undefined2 local_1c;
  
  local_20 = 0x320000;
  local_1c = 0xffff;
  iVar1 = FUN_6809f890(0x82e02518,&local_20);
  if (_DAT_805925a4 != 0) {
    iVar2 = FUN_6809be40();
    if (iVar2 == 1) {
      return 1;
    }
    iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (iVar2 == 4) {
      return 1;
    }
    if (iVar2 == 3) {
      return 1;
    }
    if (iVar4 == 3 && (iVar2 == 2 && uVar3 < 0x80000000)) {
      return 1;
    }
    iVar2 = FUN_6809be40(1);
    if (iVar1 == 0x25 && iVar2 == 0x1f) {
      return 1;
    }
  }
  return 0;
}

