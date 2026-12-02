// FUN_68138f20 @ 0x68138f20 (486 bytes)

void FUN_68138f20(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iStack_24 = *(int *)(param_1 + 4);
  uStack_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_1c = *(undefined4 *)(param_1 + 0xc);
  iStack_20 = *(int *)(param_1 + 8) + -1;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_24);
  iStack_34 = iStack_24 + 2;
  iStack_30 = iStack_20 + 1;
  iStack_28 = iStack_20 + 9;
  iStack_2c = iStack_24 + 10;
  sVar2 = (short)iStack_24;
  sVar1 = (short)iStack_20;
  if (*(char *)(param_1 + 0xa8) == '\0') {
    uStack_54 = 0x2d2d2d;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 0xb),(int)(short)(sVar1 + 2),
                 &uStack_54);
    return;
  }
  if (*(int *)(param_1 + 0xac) == 0) {
    uStack_50 = 0;
    uStack_54 = 0x504f5453;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 0x10),(int)(short)(sVar1 + 2),
                 &uStack_54);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_34);
    return;
  }
  if (*(int *)(param_1 + 0xac) != 1) {
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    iVar3 = *(int *)(param_1 + 0xac);
    if (iVar3 == 3) {
      uStack_50 = 0x52;
      uStack_4f = 0x53;
      uStack_4e = 0;
      uStack_54 = 0x45564552;
    }
    else {
      uStack_50 = 0;
      uStack_54 = 0x59414c50;
    }
    sVar2 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
    prm_get(&DAT_82e009d0,(int)(short)(sVar2 + 0xc3),0xffffffff);
    FUN_6809a320();
    iStack_7c = iStack_34;
    iStack_6c = iStack_2c;
    if (iVar3 == 3) {
      iStack_7c = iStack_2c;
      iStack_6c = iStack_34;
    }
    iStack_78 = iStack_30;
    iStack_70 = iStack_28;
    iStack_68 = (iStack_28 + iStack_30) / 2;
    iStack_74 = iStack_7c;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_2c + 2),
                 (int)(short)((short)iStack_20 + 2),&uStack_54);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
    FUN_68081028(*(undefined4 *)(param_1 + 0x84),&iStack_7c);
    return;
  }
  uStack_50 = 0x45;
  uStack_4f = 0;
  uStack_54 = 0x53554150;
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 0x10),(int)(short)(sVar1 + 2),
               &uStack_54);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  iStack_70 = iStack_28;
  iStack_7c = iStack_34;
  iStack_78 = iStack_30;
  iStack_74 = iStack_34 + 2;
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_7c);
  iStack_58 = iStack_28;
  iStack_60 = iStack_30;
  iStack_5c = iStack_2c;
  iStack_64 = iStack_2c + -2;
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_64);
  return;
}

