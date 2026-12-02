// FUN_6812ed98 @ 0x6812ed98 (432 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6812ed98(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 == 3) {
    if (DAT_80bcf23a != '\0') {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        uVar4 = 0x9e;
      }
      else {
        uVar4 = 0x92;
      }
LAB_6812ef0a:
      FUN_680a6c90(&DAT_82dffc88,uVar4,param_2,0);
      FUN_680a34b8();
      return;
    }
    iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(*(int *)(param_1 + 0x1aa4) +
                                            ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c) >>
                                           4) + 0x17),0xffffffff);
    if (iVar2 == 0) {
      FUN_680a6c90(&DAT_82dffc88,0x43,param_2,0);
      return;
    }
  }
  else {
    if (param_3 != 2) {
      if (param_3 == 1) {
        iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        iVar3 = FUN_6809b930(0x82e0b71c);
        if ((iVar3 == 0) || ((1 << DAT_82e0b81d & 0x7beU) == 0)) {
          sVar1 = (short)((int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c)) >> 4);
          iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,(int)(short)(sVar1 + 0x17),0xffffffff);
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
                    /* WARNING: Could not recover jumptable at 0x6812ef4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(&DAT_82e009d0,iVar2,param_2,0xffffffff);
            return;
          }
          goto LAB_6812eedc;
        }
      }
      return;
    }
    if (DAT_80bcf23a != '\0') {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        uVar4 = 0x9d;
      }
      else {
        uVar4 = 0x91;
      }
      goto LAB_6812ef0a;
    }
    iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(*(int *)(param_1 + 0x1aa4) +
                                            ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c) >>
                                           4) + 0x17),0xffffffff);
    if (iVar2 == 0) {
      FUN_680a6c90(&DAT_82dffc88,0x42,param_2,100);
      return;
    }
  }
LAB_6812eedc:
  FUN_6809e748(0x82dfd314,0x72,0);
  return;
}

