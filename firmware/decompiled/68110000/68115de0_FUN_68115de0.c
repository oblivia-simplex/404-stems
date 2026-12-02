// FUN_68115de0 @ 0x68115de0 (228 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68115de0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  cVar1 = DAT_82e0e755;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  if (cVar1 == '\x01') {
    if (_DAT_82e0e978 == 0) {
      iVar3 = sys_get(&DAT_80591adc,0xb,0);
      if ((iVar3 != 3) || (_DAT_80245a80 == -1)) goto LAB_68115e74;
      iVar3 = *(int *)(param_1 + 0x1a6c);
    }
    else {
      if (_DAT_80245a80 == -1) {
LAB_68115e74:
        iVar3 = sys_get(&DAT_80591adc,0xb,0);
        if (iVar3 == 3) {
                    /* "Select Pattern" */
          pcVar4 = s_Select_Pattern_68115edc;
        }
        else {
                    /* "Press Pad to START" */
          pcVar4 = s_Press_Pad_to_START_68115ec8;
        }
                    /* "XITEM_STATIC_STR(%d,%d, "%s", %d, %d, %d, %d)" */
        uVar2 = FUN_68085648(param_1 + 0x38,5,s_XITEM_STATIC_STR__d__d____s____d_80240429,0x40,0x20,
                             pcVar4,0xf,0xffffff,0,1);
        *(undefined4 *)(param_1 + 0x1a6c) = uVar2;
        return;
      }
      iVar3 = *(int *)(param_1 + 0x1a6c);
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1a6c);
  }
  if (iVar3 != 0) {
    FUN_6808a910(param_1 + 0x38,5,1);
    *(undefined4 *)(param_1 + 0x1a6c) = 0;
    return;
  }
  return;
}

