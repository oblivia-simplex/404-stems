// FUN_680c43b0 @ 0x680c43b0 (188 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c43b0(int param_1)

{
  undefined2 auStack_50 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0x5f,0x20,0x80,0x40);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
                    /* "REPEAT" */
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x6c,0x28,s_REPEAT_680c4470);
  if (_DAT_82e0d6f0 == 0) {
    uStack_30 = 0x6c6c41;
  }
  else if (_DAT_82e0d6f0 == 1) {
    uStack_2c = 0x746e65;
    uStack_30 = 0x72727543;
  }
  else if (_DAT_82e0d6f0 == 2) {
    uStack_30 = 0x66664f;
  }
  *(int *)(param_1 + 0x9c) = _DAT_82e0d6f0;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x6c,0x30,&uStack_30);
  if (*(int *)(param_1 + 0xa0) == 3) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    auStack_50[0] = 0x4d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x6c,0x38,auStack_50);
  }
  return;
}

