// FUN_68133a58 @ 0x68133a58 (124 bytes)

void FUN_68133a58(int param_1)

{
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0x59;
  uStack_1c = 0x33;
  uStack_18 = 0x80;
  uStack_14 = 0x3b;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  uStack_3c = 0x4c564c3a;
  uStack_40 = 0x54464853;
  uStack_38 = 0;
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_20 + 2),
               (int)(short)((short)uStack_1c + 2),&uStack_40);
  FUN_68133ad8(param_1);
  FUN_681339a0(param_1);
  return;
}

