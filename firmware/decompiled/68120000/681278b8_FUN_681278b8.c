// FUN_681278b8 @ 0x681278b8 (176 bytes)

void FUN_681278b8(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_54 [32];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_24 = *(undefined4 *)(param_1 + 4);
  uStack_20 = *(undefined4 *)(param_1 + 8);
  uStack_1c = *(undefined4 *)(param_1 + 0xc);
  uStack_18 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = FUN_6809b1f0(&uStack_24);
  uStack_34 = uStack_24;
  uStack_30 = uStack_20;
  uStack_2c = uStack_1c;
  uStack_28 = uStack_18;
  func_0x68006e90(&uStack_34,uVar1);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_24);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&uStack_34);
  bRam80591d05 = bRam80591d05 + 1;
  if (2 < bRam80591d05) {
    bRam80591d05 = 0;
    bRam80591d04 = bRam80591d04 + 1 & 3;
  }
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xf);
                    /* "\|/-" */
                    /* "Processing..." */
                    /* "%s %c" */
  thunk_EXT_FUN_0000e680
            (auStack_54,s__s__c_68127970,s_Processing____68127978,(int)s______68127968[bRam80591d04]
            );
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x14,(int)(short)((short)uStack_30 + 10),auStack_54);
  return;
}

