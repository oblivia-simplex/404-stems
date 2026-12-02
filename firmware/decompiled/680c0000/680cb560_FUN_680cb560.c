// FUN_680cb560 @ 0x680cb560 (162 bytes)

void FUN_680cb560(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  
  local_3c = 0x33;
  local_38 = 0x38;
  local_34 = 0x3b;
  local_40 = 0;
  if (*(int *)(param_1 + 0x1a6c) == 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&local_40);
    uVar2 = 7;
    local_2c = 0x4d4f4f5a;
    local_28 = 0;
    local_30 = 0x3a434e45;
  }
  else {
    uVar2 = FUN_68083e80();
    *(undefined4 *)(param_1 + 0x1a7c) = uVar2;
    puVar1 = (undefined4 *)(param_1 + 0x34);
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_68094040(*puVar1,&local_40);
                    /* "ENC:ZOOM" */
                    /* "%s(%dx)" */
    thunk_EXT_FUN_0000e680
              (&local_30,s__s__dx__680cb604,s_ENC_ZOOM_8024553c,*(int *)(param_1 + 0x1a7c) + 1);
    FUN_6809db98(*puVar1,0x1d);
    uVar2 = 4;
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),uVar2,(int)(short)((short)local_3c + 2),&local_30);
  return;
}

