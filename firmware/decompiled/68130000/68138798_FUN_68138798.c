// FUN_68138798 @ 0x68138798 (354 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68138798(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_34 [32];
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1c);
  if (DAT_82e0e755 == 1) {
    if (_DAT_82e0e978 != 0) {
      iVar1 = func_0x680676d0();
      iVar2 = func_0x680676d0();
                    /* "-%d.%d" */
      thunk_EXT_FUN_0000e680
                (&uStack_58,s___d__d_681388fc,
                 ((int)(iVar1 + -1 + ((uint)(iVar1 + -1 >> 0x1f) >> 0x1e)) >> 2) + 1,
                 (iVar2 + -1) % 4 + 1);
      FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,9,0x80,0x40);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x10,&uStack_58);
      return;
    }
    iVar1 = sys_get(&DAT_80591adc,0xb,0);
    if (iVar1 == 3) {
      uStack_54 = 0x542049;
      uStack_58 = 0x20412057;
      FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,9,0x80,0x40);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x10,&uStack_58);
      return;
    }
  }
  uStack_54 = CONCAT22(uStack_54._2_2_,0x43);
  uStack_58 = 0x20452052;
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,9,0x80,0x40);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x10,&uStack_58);
  FUN_68138940(param_1);
  if (DAT_82e0e755 < 2) {
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
                    /* "COUNTIN" */
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),1,0xe,s_COUNTIN_68138904);
    uVar3 = sys_get(&DAT_80591adc,0xb,0);
    FUN_68033728(&DAT_80591adc,auStack_34,0xb,uVar3,0);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),1,0x16,auStack_34);
  }
  return;
}

