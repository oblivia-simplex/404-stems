// FUN_68133e90 @ 0x68133e90 (174 bytes)

void FUN_68133e90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xf);
  uStack_38 = *(undefined4 *)(param_1 + 4);
  uStack_2c = *(undefined4 *)(param_1 + 0x10);
  uStack_30 = *(undefined4 *)(param_1 + 0xc);
  uStack_34 = *(undefined4 *)(param_1 + 8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_38);
  iVar1 = sys_get(&DAT_80591adc,0x22,0);
  if (iVar1 == 0) {
    uStack_20 = 0x32;
    uStack_24 = 0x20262031;
    uStack_28 = 0x20535542;
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  else {
    uVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
                    /* "BUS %d" */
    thunk_EXT_FUN_0000e680(&uStack_28,s_BUS__d_68133f40,uVar2);
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  if (iVar1 != 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x2d,&uStack_28);
  }
  return;
}

