// FUN_681308a8 @ 0x681308a8 (408 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681308a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 == 3) {
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x4a,0);
      if (iVar3 == 1) {
        uVar5 = 0x4f;
      }
      else {
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x39,0);
        if (iVar3 == 1) {
          uVar5 = 0x3b;
        }
        else {
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x39,0);
          if (iVar3 != 2) {
            return;
          }
          uVar5 = 0x3d;
        }
      }
    }
    else {
      uVar5 = 0x3f;
    }
  }
  else {
    if (param_3 != 2) {
      if (param_3 == 1) {
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        iVar4 = FUN_6809b930(0x82e0b71c);
        if ((iVar4 == 0) || ((1 << DAT_82e0b81d & 0x7beU) == 0)) {
          sVar1 = (short)((int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c)) >> 4);
          iVar3 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,(int)(short)(sVar1 + 0x17),0xffffffff);
          if (iVar3 == 0) {
            iVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
            if (iVar3 == 0) {
              iVar3 = (int)(short)(sVar1 + 0x21);
              UNRECOVERED_JUMPTABLE = *(code **)(_DAT_82e009d0 + 0x18);
            }
            else {
              iVar3 = 10;
              UNRECOVERED_JUMPTABLE = *(code **)(_DAT_82e009d0 + 0x18);
            }
                    /* WARNING: Could not recover jumptable at 0x68130a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(&DAT_82e009d0,iVar3,param_2,0xffffffff);
            return;
          }
          FUN_6809e748(0x82dfd314,0x72,0);
          return;
        }
      }
      return;
    }
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      bVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      if ((bVar2 < 3) || (iVar3 = FUN_680a8190(&DAT_82dffc88,0x4a,0), iVar3 != 1)) {
        uVar5 = 0x40;
      }
      else {
        uVar5 = 0xa0;
      }
    }
    else {
      uVar5 = 0x49;
    }
  }
  FUN_680a6c90(&DAT_82dffc88,uVar5,param_2,0);
  return;
}

