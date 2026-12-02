// FUN_681164a8 @ 0x681164a8 (232 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681164a8(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = FUN_6809f928();
  if (iVar2 != 1) {
    uVar3 = _DAT_82e00a60;
    if (_DAT_82e00a20 == 0) {
      iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar2 == 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(_DAT_82e009d0 + 8);
        iVar2 = (int)(short)((short)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c) >> 4) + 0x21);
      }
      else {
        iVar2 = 10;
        UNRECOVERED_JUMPTABLE = *(code **)(_DAT_82e009d0 + 8);
      }
      uVar3 = (*UNRECOVERED_JUMPTABLE)(&DAT_82e009d0,iVar2,0xffffffff);
    }
    iVar2 = FUN_6809b930(0x82e0b71c);
    if ((iVar2 == 0) || ((1 << DAT_82e0b81d & 0x7beU) == 0)) {
      sVar1 = (short)((int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c)) >> 4);
      iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(int)(short)(sVar1 + 0x17),0xffffffff);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar2 == 0) {
          iVar2 = (int)(short)(sVar1 + 0x21);
          UNRECOVERED_JUMPTABLE = *(code **)(_DAT_82e009d0 + 0x18);
        }
        else {
          iVar2 = 10;
          UNRECOVERED_JUMPTABLE = *(code **)(_DAT_82e009d0 + 0x18);
        }
                    /* WARNING: Could not recover jumptable at 0x68116594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(&DAT_82e009d0,iVar2,uVar3,0xffffffff);
        return;
      }
      FUN_6809e748(0x82dfd314,0x72,0);
      return;
    }
  }
  return;
}

