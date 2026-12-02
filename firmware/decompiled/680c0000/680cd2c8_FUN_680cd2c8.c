// FUN_680cd2c8 @ 0x680cd2c8 (162 bytes)

void FUN_680cd2c8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  uStack_3c = 0x33;
  uStack_38 = 0x38;
  uStack_34 = 0x3b;
  uStack_40 = 0;
  if (*(int *)(param_1 + 0x1a6c) == 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_40);
    uVar2 = 7;
    uStack_2c = 0x4d4f4f5a;
    uStack_28 = 0;
    uStack_30 = 0x3a434e45;
  }
  else {
    uVar2 = FUN_68083e80();
    *(undefined4 *)(param_1 + 0x1a80) = uVar2;
    puVar1 = (undefined4 *)(param_1 + 0x34);
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_68094040(*puVar1,&uStack_40);
                    /* "ENC:ZOOM" */
                    /* "%s(%dx)" */
    thunk_EXT_FUN_0000e680
              (&uStack_30,s__s__dx__680cd36c,s_ENC_ZOOM_8024553c,*(int *)(param_1 + 0x1a80) + 1);
    FUN_6809db98(*puVar1,0x1d);
    uVar2 = 4;
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),uVar2,(int)(short)((short)uStack_3c + 2),&uStack_30);
  return;
}

