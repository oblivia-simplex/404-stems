// FUN_681339a0 @ 0x681339a0 (156 bytes)

void FUN_681339a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_40 = 0;
  uStack_3c = 0x33;
  uStack_38 = 0x38;
  uStack_34 = 0x3b;
  iVar3 = FUN_6808aae8(param_1);
  iVar2 = iRam805968e8;
  if (iVar3 == 0) {
    puVar1 = (undefined4 *)(param_1 + 0x84);
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_68094040(*puVar1,&uStack_40);
                    /* "%s(%dx)" */
                    /* "ENC:ZOOM" */
    thunk_EXT_FUN_0000e680(&uStack_30,s__s__dx__68133a40,s_ENC_ZOOM_68133a48,iVar2 + 1);
    FUN_6809db98(*puVar1,0x1d);
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x84);
    FUN_6809dad8(*puVar1,0,0xffffff);
    FUN_68094040(*puVar1,&uStack_40);
    FUN_6809db98(*puVar1,0x1d);
    uStack_2c = 0x4c564c;
    uStack_30 = 0x3a434e45;
  }
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),4,(int)(short)((short)uStack_3c + 2),&uStack_30);
  return;
}

