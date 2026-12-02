// FUN_6800d890 @ 0x6800d890 (154 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6800d890(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  uVar2 = _DAT_82e00a60;
  if (_DAT_82e00a20 == 0) {
    iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
    if (iVar1 == 0) {
      pcVar3 = *(code **)(_DAT_82e009d0 + 8);
      iVar1 = (int)(short)((short)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1c) >> 4) + 0x21);
    }
    else {
      iVar1 = 10;
      pcVar3 = *(code **)(_DAT_82e009d0 + 8);
    }
    uVar2 = (*pcVar3)(&DAT_82e009d0,iVar1,0xffffffff);
    iVar1 = FUN_6809f928();
  }
  else {
    iVar1 = FUN_6809f928();
  }
  if (iVar1 == 1) {
    uVar2 = FUN_68012d88();
  }
  iVar1 = FUN_6809b930(0x82e0b71c);
  if ((iVar1 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) {
    uVar2 = FUN_6809b100(0x82e0b71c);
    return uVar2;
  }
  return uVar2;
}

