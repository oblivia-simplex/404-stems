// FUN_680d7948 @ 0x680d7948 (264 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d7948(undefined4 param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_68089928();
  if (iVar3 == 0) {
    func_0x680d8810(param_1,param_2);
    cVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (cVar2 == '\x05') {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
      if (iVar3 == 6) {
        sVar1 = (short)*(undefined4 *)((param_2 % 0x10) * 4 + -0x7fe55ee0) - (short)_DAT_82e009fc;
        uVar4 = 7;
      }
      else {
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
        if (iVar3 != 8) {
          return;
        }
        sVar1 = (short)*(undefined4 *)((param_2 % 0x10) * 4 + -0x7fe55ee0) - (short)_DAT_82e009fc;
        uVar4 = 9;
      }
      FUN_680a6c90(&DAT_82dffc88,0x7e,uVar4,(int)sVar1);
      FUN_680f9a50(param_1,3,0x7e,0xffffffff,0x5dc);
      return;
    }
    iVar3 = FUN_6809f9e0(0x2a);
    if ((param_2 != 3) || (iVar3 == 0)) {
      FUN_6808d878(param_1,0,param_2,param_3);
      _DAT_802496f0 = _DAT_802496f0 | 2;
      return;
    }
  }
  return;
}

