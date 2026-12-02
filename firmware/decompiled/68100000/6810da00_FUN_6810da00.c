// FUN_6810da00 @ 0x6810da00 (748 bytes)

void FUN_6810da00(int param_1)

{
  char cVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  bool bVar14;
  char acStack_88 [12];
  undefined2 uStack_7c;
  short sStack_7a;
  undefined2 uStack_78;
  undefined2 auStack_74 [8];
  char acStack_64 [16];
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [16];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uRam80591d14 = 0x34;
  bVar14 = *(int *)(param_1 + 0x1b28) == 0;
  if (bVar14) {
    uRam80591d14 = 0x40;
  }
  cRam80591d08 = '\x01';
  uVar10 = 0;
  if (!bVar14) {
    uVar10 = 0xc;
  }
  FUN_6809e710(auStack_44,0,uVar10);
  uVar8 = 0;
  if (cRam80591d08 != '\0') {
    uVar8 = 0x80;
  }
  FUN_6809e730(auStack_44,uVar8,uRam80591d14);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),auStack_44);
  uVar10 = *(undefined4 *)(param_1 + 0x1b28);
  uVar13 = 0;
  do {
    uVar4 = (uVar13 & 0xff) / 3;
    FUN_6809e710(&iStack_34,(uVar13 + uVar4 * -3) * 0x28 + 4 & 0xff,uVar4 * 0x14 + 0x18);
    FUN_6809e730(&iStack_34,0x28,0x14);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_34);
    uStack_7c = 4;
    sStack_7a = (short)uVar13 + 0x27f;
    uStack_78 = (undefined2)uVar10;
    uVar5 = FUN_6809f890(0x82e02518,&uStack_7c);
    FUN_68085248(0x82e02518,acStack_64,&uStack_7c,uVar5);
    if (sStack_7a < 0) {
      auStack_74[0] = 0x2d;
      acStack_64[0] = '-';
      acStack_64[1] = '\0';
    }
    else {
      FUN_68085298(0x82e02518,auStack_74,&uStack_7c);
    }
    FUN_68088380(auStack_74,0x6810dcf8,0x20);
    iStack_48 = iStack_28;
    iStack_4c = iStack_2c;
    iStack_50 = iStack_30;
    iStack_54 = iStack_34;
    FUN_68085288(&iStack_54,9);
    FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&iStack_54);
    iRam80591d10 = iStack_50 + 2;
    iRam80591d0c = (iStack_54 + iStack_4c) / 2;
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)(short)iRam80591d0c,(int)(short)iRam80591d10,
                 auStack_74);
    acStack_88[0] = '\0';
    acStack_88[1] = '\0';
    acStack_88[2] = '\0';
    acStack_88[3] = '\0';
    acStack_88[4] = '\0';
    acStack_88[5] = '\0';
    acStack_88[6] = '\0';
    acStack_88[7] = '\0';
    sVar3 = FUN_6809ef98(0x82e01144,0x3a,0);
    FUN_6809fad0(0x82dfeed0,0x27c,(int)sVar3);
    pcVar9 = acStack_64;
    pcVar12 = acStack_88;
LAB_6810dc0e:
    iVar11 = iStack_28;
    if (*pcVar9 == '[') {
      iVar11 = 0;
      *pcVar9 = '\0';
      while( true ) {
        pcVar6 = pcVar12 + iVar11;
        cVar1 = pcVar9[iVar11 + 1];
        if (cVar1 == '\0' || cVar1 == ']') break;
        cVar2 = pcVar9[iVar11 + 2];
        *pcVar6 = cVar1;
        if (cVar2 == '\0' || cVar2 == ']') {
          pcVar9 = pcVar9 + iVar11 + 3;
          pcVar12 = pcVar6 + 1;
          goto LAB_6810dc0e;
        }
        cVar1 = pcVar9[iVar11 + 3];
        pcVar6[1] = cVar2;
        if (cVar1 == '\0' || cVar1 == ']') {
          pcVar9 = pcVar9 + iVar11 + 4;
          pcVar12 = pcVar6 + 2;
          goto LAB_6810dc0e;
        }
        cVar2 = pcVar9[iVar11 + 4];
        pcVar6[2] = cVar1;
        if (cVar2 == '\0' || cVar2 == ']') {
          pcVar12 = pcVar6 + 3;
          pcVar9 = pcVar9 + iVar11 + 4;
          goto LAB_6810dc16;
        }
        pcVar6[3] = cVar2;
        iVar11 = iVar11 + 4;
      }
      pcVar9 = pcVar9 + iVar11 + 2;
      pcVar12 = pcVar6;
      goto LAB_6810dc0e;
    }
    if (*pcVar9 != '\0') {
LAB_6810dc16:
      pcVar9 = pcVar9 + 1;
      goto LAB_6810dc0e;
    }
    iVar7 = FUN_6809a468(*(undefined4 *)(param_1 + 0x84),acStack_64);
    iRam80591d10 = (iVar11 - iVar7) + -3;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1e);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)(short)iRam80591d0c,(int)(short)iRam80591d10,
                 acStack_64);
    if (*(int *)(param_1 + 0x1b3c) == 2) {
      if (2 < uVar13) goto LAB_6810da80;
    }
    else if ((*(int *)(param_1 + 0x1b3c) == 1) && (uVar13 < 3)) {
LAB_6810da80:
      FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 4),
                   (int)(short)((short)iStack_28 + -2),(int)(short)((short)iStack_2c + -4),1);
    }
    uVar13 = uVar13 + 1;
    if (uVar13 == 6) {
      return;
    }
  } while( true );
}

