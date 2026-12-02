// FUN_68126e20 @ 0x68126e20 (800 bytes)

void FUN_68126e20(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar8;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined2 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iStack_2c = *(int *)(param_1 + 4);
  uStack_20 = *(undefined4 *)(param_1 + 0x10);
  uStack_24 = *(undefined4 *)(param_1 + 0xc);
  iStack_28 = *(int *)(param_1 + 8) + -1;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_2c);
  iVar4 = iStack_2c;
  iStack_3c = iStack_2c + 2;
  iStack_38 = iStack_28 + 1;
  iStack_30 = iStack_28 + 9;
  iStack_34 = iStack_2c + 10;
  iVar2 = FUN_6809f890(0x82e02518,param_1 + 0x70);
  uStack_64 = *(undefined2 *)(param_1 + 0x70);
  uStack_62 = 0x6b;
  uStack_60 = *(undefined2 *)(param_1 + 0x74);
  iVar3 = FUN_6809f890(0x82e02518,&uStack_64);
  sVar1 = (short)iVar4;
  if ((iVar2 < 1) || (*(char *)(param_1 + 0xa8) == '\0')) {
    uStack_5c = 0x2d2d2d;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + 0xb),
                 (int)(short)((short)iStack_28 + 2),&uStack_5c);
  }
  else {
    if (iVar2 == 1) {
      uStack_58 = 0;
      uStack_5c = 0x504f5453;
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + 0x10),
                   (int)(short)((short)iStack_28 + 2),&uStack_5c);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_3c);
      return;
    }
    if (iVar2 == 3) {
      uStack_58 = 0x45;
      uStack_57 = 0;
      uStack_5c = 0x53554150;
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + 0x10),
                   (int)(short)((short)iStack_28 + 2),&uStack_5c);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
      iStack_80 = iStack_30;
      iStack_8c = iStack_3c;
      iStack_88 = iStack_38;
      iStack_84 = iStack_3c + 2;
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_8c);
      iStack_68 = iStack_30;
      iStack_70 = iStack_38;
      iStack_6c = iStack_34;
      iStack_74 = iStack_34 + -2;
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_74);
      return;
    }
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    if (*(int *)(param_1 + 0xb4) == 0) {
      uStack_58 = 0;
      uStack_5c = 0x59414c50;
    }
    else {
      uStack_58 = 0x52;
      uStack_57 = 0x53;
      uStack_56 = 0;
      uStack_5c = 0x45564552;
    }
    sVar1 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
    iVar4 = prm_get(&DAT_82e009d0,(int)(short)(sVar1 + 0xc3),0xffffffff);
    if (*(int *)(param_1 + 0xac) != 0) {
      prm_value_text(&DAT_82e009d0,&uStack_5c,0xfd,*(int *)(param_1 + 0xac) + -1,0x65);
    }
    iVar2 = FUN_6809a320();
    iStack_7c = iStack_34;
    iStack_8c = iStack_3c;
    if (*(int *)(param_1 + 0xb4) != 0) {
      iStack_7c = iStack_3c;
      iStack_8c = iStack_34;
    }
    iStack_88 = iStack_38;
    iStack_80 = iStack_30;
    iStack_78 = (iStack_30 + iStack_38) / 2;
    iStack_84 = iStack_8c;
    if ((iVar2 == 1 && -1 < iVar4) && (iVar4 == *(short *)(param_1 + 0x74))) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_2c);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 2),
                   (int)(short)((short)iStack_28 + 2),&uStack_5c);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
      FUN_68081028(*(undefined4 *)(param_1 + 0x84),&iStack_8c);
      if ((iVar3 != 0) || (*(int *)(param_1 + 0xac) != 0)) {
        uVar5 = *(undefined4 *)(param_1 + 0x84);
        uVar6 = 0x1000000;
        uVar7 = 0x100000f;
LAB_68127106:
        FUN_6809dad8(uVar5,uVar6,uVar7);
        sVar1 = (short)iStack_2c;
        if (*(int *)(param_1 + 0xb4) == 0) {
          sVar8 = sVar1 + 7;
          sVar1 = sVar1 + 0xb;
        }
        else {
          sVar8 = sVar1 + 2;
          sVar1 = sVar1 + 6;
        }
        FUN_68087fe8(*(undefined4 *)(param_1 + 0x84),(int)sVar8,(int)(short)((short)uStack_20 + -4),
                     (int)sVar1,(int)(short)((short)uStack_20 + -1));
        return;
      }
    }
    else {
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 2),
                   (int)(short)((short)iStack_28 + 2),&uStack_5c);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
      FUN_68081028(*(undefined4 *)(param_1 + 0x84),&iStack_8c);
      if ((iVar3 != 0) || (*(int *)(param_1 + 0xac) != 0)) {
        uVar5 = *(undefined4 *)(param_1 + 0x84);
        uVar7 = 0x1000000;
        uVar6 = 0x100000f;
        goto LAB_68127106;
      }
    }
  }
  return;
}

