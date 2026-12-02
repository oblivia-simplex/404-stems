// FUN_6813c370 @ 0x6813c370 (830 bytes)

void FUN_6813c370(int param_1)

{
  short sVar1;
  short sVar2;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr6;
  float fVar13;
  float fVar14;
  float fVar15;
  float extraout_s6;
  float fVar16;
  undefined1 auStack_5a [10];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  short sVar3;
  
  iVar12 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0xc);
  iVar10 = *(int *)(param_1 + 0x10);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  sVar2 = (short)iVar8;
  sVar1 = (short)iVar5;
  sVar3 = (short)iVar10;
  if (((*(int *)(param_1 + 0xd8) == 8) ||
      (((uVar4 = *(uint *)(param_1 + 0xc4), *(int *)(param_1 + 0xac) == -1 && ((int)uVar4 < 4)) ||
       ((int)uVar4 < 1)))) || ((uVar4 & 0xfffffffe) == 2)) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar12 + -1),(int)sVar1,
                 (int)(short)(sVar2 + 5),(int)sVar3);
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)(sVar2 - (short)*(undefined4 *)(param_1 + 0xdc)),
                 (int)(short)(sVar1 + -1),(int)sVar2,(int)sVar3);
  }
  else {
    iVar8 = iVar8 - *(int *)(param_1 + 0xdc);
    iVar9 = iVar5 + 1;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    iVar11 = (int)sVar2;
    iVar6 = (int)sVar3;
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),(int)(short)iVar12,(int)sVar1,iVar11,iVar6);
    iStack_40 = iVar12 + -1;
    iVar7 = (int)(short)(sVar1 + -1);
    iStack_38 = iVar8 + 1;
    iStack_3c = iVar9;
    iStack_34 = iVar10;
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)(sVar2 - (short)*(undefined4 *)(param_1 + 0xdc)),iVar7,iVar11,iVar6);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_40);
    if ((*(int *)(param_1 + 0xc4) == 1 || *(int *)(param_1 + 0xc4) == 6) ||
       (*(int *)(param_1 + 0xc0) != 0)) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
      fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 200),
                                          (byte)(in_fpscr >> 0x16) & 3);
      iStack_4c = iVar5 + 2;
      fVar13 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
      iStack_44 = iVar10 + -1;
      fVar15 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xcc),
                                          (byte)(in_fpscr >> 0x16) & 3);
      coprocessor_function(10,0xb,6,in_cr3,in_cr6,in_cr0);
      iStack_50 = (int)(fVar13 + *(float *)(param_1 + 0xd4) * fVar14);
      iStack_48 = (int)(extraout_s6 + *(float *)(param_1 + 0xd4) * fVar15);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_50);
      if (*(int *)(param_1 + 0xe4) < 2) {
        thunk_EXT_FUN_0000e680
                  (auStack_5a,s___d__d_80244896 + 1,
                   *(int *)(param_1 + 0xcc) + *(int *)(param_1 + 200),
                   *(undefined4 *)(param_1 + 0xb4));
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
        FUN_68094078(*(undefined4 *)(param_1 + 0x84),iVar11,iVar7,auStack_5a);
      }
      iVar8 = *(int *)(param_1 + 0xc4);
    }
    else {
      iStack_4c = iVar5 + 2;
      iStack_44 = iVar10 + -1;
      iStack_50 = iVar12;
      iStack_48 = iVar8;
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_50);
      thunk_EXT_FUN_0000e680
                (auStack_5a,s___d__d_80244896 + 1,*(undefined4 *)(param_1 + 0xd0),
                 *(undefined4 *)(param_1 + 0xb4));
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
      FUN_68094078(*(undefined4 *)(param_1 + 0x84),iVar11,iVar7,auStack_5a);
      iVar8 = *(int *)(param_1 + 0xc4);
    }
    if ((0 < iVar8) && (-1 < *(int *)(param_1 + 0xb8))) {
      fVar16 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = (float)VectorSignedToFloat(*(int *)(param_1 + 0xb8) + -1,(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xb4),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar13 = *(float *)(param_1 + 0xd4) / fVar13;
      fVar15 = (float)VectorSignedToFloat(*(int *)(param_1 + 0xbc) + -1,(byte)(in_fpscr >> 0x16) & 3
                                         );
      iStack_48 = (int)fVar13;
      iStack_50 = (int)(fVar16 + *(float *)(param_1 + 0xd4) * fVar14 + fVar13 * fVar15);
      if (iStack_48 < 2) {
        iStack_48 = 1;
      }
      iStack_48 = iStack_48 + iStack_50;
      iStack_4c = iVar9;
      iStack_44 = iVar10;
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_50);
      if (((*(int *)(param_1 + 0xe4) == 0) && (*(int *)(param_1 + 0xb0) < 0x11)) &&
         (FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000),
         1 < *(int *)(param_1 + 0xb0))) {
        iVar8 = 1;
        do {
          fVar13 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = (int)(fVar16 + *(float *)(param_1 + 0xd4) * fVar13);
          FUN_68087a80(*(undefined4 *)(param_1 + 0x84),iVar5,(int)(short)iVar9,iVar5,iVar6);
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(param_1 + 0xb0));
      }
    }
  }
  return;
}

