// FUN_6810bd20 @ 0x6810bd20 (738 bytes)

void FUN_6810bd20(int param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 uVar11;
  char *pcVar12;
  undefined1 uVar13;
  char *pcVar14;
  undefined1 auStack_8c [16];
  char acStack_7c [8];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  short sStack_6a;
  short sStack_68;
  undefined2 auStack_64 [8];
  char acStack_54 [16];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  sVar5 = FUN_6809ef98(0x82e01144,0x3a,0);
  bVar3 = *(byte *)(param_1 + 0x1b34);
  iVar6 = FUN_6809fad0(0x82dfeed0,0x27c,(int)sVar5);
  iVar8 = iRam80592330;
  cRam80592324 = '\x01';
  bVar4 = param_2 == 2 & iVar6 == 0x2e & bRam80592322;
  cRam80592328 = '\x01';
  FUN_6809e710(&iStack_34,param_2 * 0x2a + 1,0);
  uVar11 = 0;
  if (cRam80592324 != '\0') {
    uVar11 = 0x28;
  }
  uVar13 = 0;
  if (cRam80592328 != '\0') {
    uVar13 = 0x28;
  }
  FUN_6809e730(&iStack_34,uVar11,uVar13);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  if (((bVar4 == 1) && (iVar8 != -1)) &&
     (((uint)((ulonglong)((longlong)iVar8 * 0x10624dd3) >> 0x24) - (iVar8 >> 0x1f) & 1) == 0)) {
    FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
  }
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_34);
  uStack_6c = 4;
  sStack_6a = (short)param_2 + ((ushort)bVar3 * 3 & 0xff) + 0x27f;
  sStack_68 = sVar5;
  uVar7 = FUN_6809f890(0x82e02518,&uStack_6c);
  FUN_68085248(0x82e02518,acStack_54,&uStack_6c,uVar7);
  if (sStack_6a < 0) {
    auStack_64[0] = 0x2d;
    acStack_54[0] = '-';
    acStack_54[1] = '\0';
  }
  else {
    FUN_68085298(0x82e02518,auStack_64,&uStack_6c);
  }
  FUN_68088380(auStack_64,0x6810c00c,0x20);
  func_0x68006e90(&iStack_34,0x28);
  uStack_38 = uStack_28;
  iStack_3c = iStack_2c;
  iStack_40 = iStack_30;
  iStack_44 = iStack_34;
  FUN_68085288(&iStack_44,8);
  iRam80592338 = iStack_40 + 3;
  iRam80592334 = (iStack_44 + iStack_3c) / 2;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)(short)iRam80592334,(int)(short)iRam80592338,
               auStack_64);
  uStack_74 = 0;
  uStack_70 = 0;
  acStack_7c[0] = '\0';
  acStack_7c[1] = '\0';
  acStack_7c[2] = '\0';
  acStack_7c[3] = '\0';
  acStack_7c[4] = '\0';
  acStack_7c[5] = '\0';
  acStack_7c[6] = '\0';
  acStack_7c[7] = '\0';
  sVar5 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar8 = FUN_6809fad0(0x82dfeed0,0x27c,(int)sVar5);
  iVar8 = iVar8 * 0x18;
  uVar9 = (uint)(*(int *)(iVar8 + -0x7fd1a4b4) != -1);
  if (*(int *)(iVar8 + -0x7fd1a4b0) != -1) {
    uVar9 = uVar9 + 2;
  }
  if (*(char *)(param_1 + 0x1b34) == '\0') {
    uVar7 = 0x19;
    if (*(int *)(iVar8 + -0x7fd1a4ac) != -1) {
      uVar9 = uVar9 + 4;
    }
    if ((uVar9 >> (param_2 & 0xff) & 1) == 0) {
      uVar7 = 0x20;
    }
  }
  else {
    uVar7 = 0x18;
  }
  pcVar12 = acStack_54;
  pcVar14 = acStack_7c;
LAB_6810bf32:
  do {
    for (; *pcVar12 != '['; pcVar12 = pcVar12 + 1) {
      if (*pcVar12 == '\0') {
                    /* " %c" */
        thunk_EXT_FUN_0000e680(auStack_8c,s__c_6810c010,uVar7);
        thunk_EXT_FUN_0000f636(acStack_7c,auStack_8c);
        if (bVar4 != 0) {
          uStack_74 = CONCAT13(uStack_74._3_1_,0x2e2e);
          builtin_strncpy(acStack_7c + 4,"GING",4);
          builtin_strncpy(acStack_7c,"CHAR",4);
        }
        FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_3c + -1),
                     (int)(short)((short)iRam80592338 + 0x1e),acStack_7c);
        FUN_6809db98(*(undefined4 *)(param_1 + 0x84),2);
        FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)(short)iRam80592334,
                     (int)(short)((short)iRam80592338 + 0xf),acStack_54);
        return;
      }
LAB_6810bf3a:
    }
    iVar8 = 0;
    *pcVar12 = '\0';
    while( true ) {
      pcVar10 = pcVar14 + iVar8;
      cVar1 = pcVar12[iVar8 + 1];
      if (cVar1 == '\0' || cVar1 == ']') break;
      cVar2 = pcVar12[iVar8 + 2];
      *pcVar10 = cVar1;
      if (cVar2 == '\0' || cVar2 == ']') {
        pcVar12 = pcVar12 + iVar8 + 3;
        pcVar14 = pcVar10 + 1;
        goto LAB_6810bf32;
      }
      cVar1 = pcVar12[iVar8 + 3];
      pcVar10[1] = cVar2;
      if (cVar1 == '\0' || cVar1 == ']') {
        pcVar12 = pcVar12 + iVar8 + 4;
        pcVar14 = pcVar10 + 2;
        goto LAB_6810bf32;
      }
      cVar2 = pcVar12[iVar8 + 4];
      pcVar10[2] = cVar1;
      if (cVar2 == '\0' || cVar2 == ']') {
        pcVar14 = pcVar10 + 3;
        pcVar12 = pcVar12 + iVar8 + 4;
        goto LAB_6810bf3a;
      }
      pcVar10[3] = cVar2;
      iVar8 = iVar8 + 4;
    }
    pcVar12 = pcVar12 + iVar8 + 2;
    pcVar14 = pcVar10;
  } while( true );
}

