// FUN_681277d0 @ 0x681277d0 (126 bytes)

void FUN_681277d0(int param_1)

{
  undefined4 uStack_38;
  undefined3 uStack_34;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  uStack_18 = *(undefined4 *)(param_1 + 4);
  uStack_c = *(undefined4 *)(param_1 + 0x10);
  uStack_10 = *(undefined4 *)(param_1 + 0xc);
  uStack_14 = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_18);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  if (*(int *)(param_1 + 0x9c) == 0) {
    uStack_34 = 0x4d55;
    uStack_38 = 0x533a3143;
  }
  else {
    uStack_34 = 0x4c55;
    uStack_38 = 0x4d3a3143;
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),8,2,&uStack_38);
  return;
}

