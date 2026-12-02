// FUN_68134500 @ 0x68134500 (196 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68134500(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar1 = DAT_82e0e755;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1c);
  if (cVar1 == '\x01') {
    if (_DAT_82e0e978 != 0) {
      iVar2 = func_0x680676d0();
      iVar3 = func_0x680676d0();
                    /* "-%d.%d" */
      thunk_EXT_FUN_0000e680
                (&uStack_30,s___d__d_681345c8,
                 ((int)(iVar2 + -1 + ((uint)(iVar2 + -1 >> 0x1f) >> 0x1e)) >> 2) + 1,
                 (iVar3 + -1) % 4 + 1);
      goto LAB_681345a4;
    }
    iVar2 = sys_get(&DAT_80591adc,0xb,0);
    if (iVar2 == 3) {
      uStack_2c = 0x542049;
      uStack_30 = 0x20412057;
      goto LAB_681345a4;
    }
  }
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x43);
  uStack_30 = 0x20452052;
LAB_681345a4:
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,9,0x80,0x40);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x10,&uStack_30);
  return;
}

