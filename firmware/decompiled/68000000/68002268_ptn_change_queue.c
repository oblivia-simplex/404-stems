// ptn_change_queue @ 0x68002268 (538 bytes)
// Queued pattern change (same MK2/SX rule as ptn_select_change)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Queued pattern change (same MK2/SX rule as ptn_select_change) */

void ptn_change_queue(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined2 unaff_r7;
  bool bVar5;
  bool bVar6;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_1 & 0xf0) == 0xc0) {
    param_1 = param_1 & 0xf;
    iVar1 = sys_get(&DAT_80591adc,0x146,0);
    if (iVar1 == 1) {
      uVar2 = sys_get(&DAT_80591adc,0x148,0);
      if (-1 < (int)param_2) {
        if (param_1 == uVar2) {
          if ((int)param_2 < 0x50) {
LAB_680d0908:
            iVar1 = _DAT_82dfff48;
            if (((param_2 & 0xffff) < 0xa0) && (*(int *)((short)param_2 * 4 + -0x7d200340) != 0)) {
              uStack_18 = unaff_r4;
              uStack_14 = unaff_r5;
              if ((_DAT_82dfff40 != -1) && (iVar3 = FUN_68094710(2,0), iVar3 != (short)param_2)) {
                FUN_68094710(2,1);
              }
              if (DAT_82e0d6e0 == '\0') {
                if (iVar1 == 6) {
                  FUN_680a6c90(&DAT_82dffc88,0x31,param_2,1);
                  if (param_2 < 0xa0) {
                    uRam82e0d66c = 1;
                    uRam82e0d668 = param_2;
                  }
                  return;
                }
                if (iVar1 == 1) {
                  iVar1 = FUN_6809be40();
                  if (((iVar1 == 0x11) && (iVar1 = FUN_6809f9e0(0x13), iVar1 != 0)) &&
                     (iVar1 = sys_get(&DAT_80591adc,0xd6,0), iVar1 != 1)) {
                    uVar4 = FUN_68094710(2,0);
                    FUN_680a6c90(&DAT_82dffc88,0x31,uVar4,1);
                    FUN_680a6c90(&DAT_82dffc88,0x31,param_2,0);
                    if (DAT_82e0d6e0 != '\0') {
                      DAT_82e0d6e0 = '\0';
                    }
                    _DAT_82e0d6e4 = 0;
                    _DAT_82e0d6e8 = 0;
                    iVar1 = sys_get(&DAT_80591adc,0x13f,0);
                    if (iVar1 == 0) {
                      seq_stop_voices();
                    }
                    thunk_FUN_680a47b8();
                    iVar1 = _DAT_80591ed8 + 1;
                    if (0x166 < _DAT_80591ed8) {
                      iVar1 = 0;
                    }
                    if (iVar1 == _DAT_80591edc) {
                      iVar1 = 0;
                      _DAT_80591edc = 0;
                    }
                    else {
                      iVar3 = _DAT_80591ed8 * 0x10;
                      *(undefined2 *)(_DAT_80591ed8 * 0x10 + -0x7f4a36dc) = 0x11a4;
                      *(undefined4 *)(iVar3 + -0x7f4a36da) = uStack_18;
                      *(undefined4 *)(iVar3 + -0x7f4a36d2) = unaff_r6;
                      *(undefined4 *)(iVar3 + -0x7f4a36d6) = uStack_14;
                      *(undefined2 *)(iVar3 + -0x7f4a36ce) = unaff_r7;
                    }
                    _DAT_80591ed8 = iVar1;
                    thunk_FUN_680a47b8();
                    thunk_FUN_680a47c8();
                    iVar3 = (int)_DAT_80591ec4;
                    iVar1 = iVar3 + 1;
                    if (0x13e < iVar3) {
                      iVar1 = 0;
                    }
                    if (iVar1 == _DAT_80591ec6) {
                      *(undefined2 *)(iVar1 * 2 + -0x7f49e3bc) = 0xe;
                    }
                    else {
                      _DAT_80591ec4 = (short)iVar1;
                      *(undefined2 *)(iVar3 * 2 + -0x7f49e3bc) = 0xc;
                    }
                    thunk_FUN_680a47b8();
                    thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
                    FUN_68083260(1);
                    if ((_DAT_82e0e970 != (int *)0x0) && (DAT_82e0e755 == '\x02')) {
                      (**(code **)(*_DAT_82e0e970 + 0x60))();
                    }
                    return;
                  }
                  FUN_680a6c90(&DAT_82dffc88,0x31,param_2,1);
                  if (param_2 < 0xa0) {
                    uRam82e0d668 = param_2;
                    uRam82e0d66c = 1;
                    return;
                  }
                }
                else if (iVar1 == 0) {
                  iVar1 = (int)param_2 % 0x10;
                  (**(code **)(_DAT_82dffc88 + 0x1c))
                            (&DAT_82dffc88,0x79,&iStack_1c,&iStack_20,0xffffffff);
                  if ((iStack_1c <= iVar1) && (iVar1 <= iStack_20)) {
                    _DAT_82dfff40 = iVar1;
                  }
                  FUN_680a6c90(&DAT_82dffc88,0x31,param_2,0);
                  if (DAT_82e0d6e0 != '\0') {
                    DAT_82e0d6e0 = '\0';
                  }
                  _DAT_82e0d6e4 = 0;
                  _DAT_82e0d6e8 = 0;
                  return;
                }
              }
            }
            return;
          }
        }
        else if ((int)param_2 < 0x50) {
          if (param_1 != uVar2 + 1) {
            return;
          }
          param_2 = param_2 + 0x50;
          goto LAB_680d0908;
        }
      }
    }
    else {
      uVar2 = param_2 & 0xffff;
      bVar6 = 0xe < uVar2;
      bVar5 = uVar2 == 0xf;
      if (uVar2 < 0x10) {
        bVar6 = 8 < param_1;
        bVar5 = param_1 == 9;
      }
      if (!bVar6 || bVar5) {
        param_2 = param_1 * 0x10 + (param_2 & 0xffff);
        goto LAB_680d0908;
      }
    }
  }
  return;
}

