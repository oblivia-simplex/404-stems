// FUN_6812e890 @ 0x6812e890 (884 bytes)

void FUN_6812e890(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_3e [6];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  FUN_6809db98(param_2,0x1d);
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  if (iVar3 == -1) {
    FUN_6809dad8(param_2,0xffffff,0);
    FUN_68088750(param_2,0,9,0x80,0x1f);
    return;
  }
  iStack_34 = 0xd;
  uStack_2c = 0x15;
  iStack_38 = 0x14;
  iStack_30 = 0x6c;
  FUN_6809dad8(param_2,0xffffff,0);
  FUN_68088750(param_2,0,9,0x80,0x1f);
  FUN_68094008(param_2,&iStack_38);
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1a94),(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar5 = (float)VectorSignedToFloat(iStack_30 - iStack_38,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = fVar5 / fVar6;
  fVar6 = (float)VectorSignedToFloat(iStack_38,(byte)(in_fpscr >> 0x16) & 3);
  if (DAT_80bcf23a == '\0') {
    if (*(int *)(param_1 + 0x1a98) != 0) {
      fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1a9c),
                                         (byte)(in_fpscr >> 0x16) & 3);
      iVar3 = (int)(fVar6 + fVar5 * fVar7);
      FUN_6809dad8(param_2,0,0xffffff);
      sVar1 = (short)iVar3;
      FUN_6809dba0(param_2,(int)(short)(sVar1 + -3),(int)(short)((short)uStack_2c + 2),0x6812ec10);
      fVar6 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1aa0),
                                         (byte)(in_fpscr >> 0x16) & 3);
      sVar2 = (short)(int)(fVar6 + fVar5 * fVar7);
      FUN_6809dba0(param_2,(int)(short)(sVar2 + 1),(int)(short)((short)uStack_2c + 2),0x6812ec14);
      FUN_6809dad8(param_2,0,0xffffff);
      FUN_68088750(param_2,(int)sVar1,(int)(short)iStack_34,(int)sVar2,(int)(short)uStack_2c);
                    /* "%d.1" */
      thunk_EXT_FUN_0000e680(&iStack_58,s__d_1_80240978,*(int *)(param_1 + 0x1a9c) + 1);
      FUN_6809dad8(param_2,0xffffff,0);
      FUN_6809dba0(param_2,3,(int)(short)((short)iStack_34 + 2),&iStack_58);
      FUN_680a8190(&DAT_82dffc88,0x49,0);
      uVar4 = FUN_6809f938();
      thunk_EXT_FUN_0000e680
                (auStack_3e,s___d__d_80244896 + 1,
                 *(int *)(param_1 + 0x1aa0) + *(int *)(param_1 + 0x1a9c),uVar4);
      FUN_6809dad8(param_2,0xffffff,0);
      FUN_68094078(param_2,0x7d,(int)(short)((short)iStack_34 + 2),auStack_3e);
    }
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (0 < iVar3) {
      FUN_680a8190(&DAT_82dffc88,0x49,0);
      uVar4 = FUN_6809f938();
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x34,0);
      *(int *)(param_1 + 0x1a84) = iVar3;
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x35,0);
      fVar6 = (float)VectorSignedToFloat(iStack_38,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      *(int *)(param_1 + 0x1a88) = iVar3;
      fVar7 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x1a84) + -1,
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat(iVar3 + -1,(byte)(in_fpscr >> 0x16) & 3);
      iStack_50 = (int)(fVar6 + fVar5 * fVar7 + (fVar5 / fVar8) * fVar9);
      iStack_58 = iStack_50 + -1;
      iStack_48 = iStack_50 + 1;
      iStack_54 = iStack_34 + -2;
      iStack_4c = iStack_34 + -1;
      iStack_44 = iStack_54;
      FUN_6809dad8(param_2,0x1000000,0x100000f);
      FUN_68081028(param_2,&iStack_58);
      return;
    }
  }
  else {
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1aa8),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1aac),
                                       (byte)(in_fpscr >> 0x16) & 3);
    FUN_6809dad8(param_2,0,0xffffff);
    sVar1 = (short)(int)(fVar6 + fVar5 * fVar7);
    sVar2 = (short)(int)(fVar6 + fVar5 * fVar8);
    FUN_68088750(param_2,(int)sVar1,(int)(short)iStack_34,(int)sVar2,(int)(short)uStack_2c);
    FUN_6809dba0(param_2,(int)(short)(sVar1 + -3),(int)(short)((short)uStack_2c + 2),0x6812ec08);
    FUN_6809dba0(param_2,(int)(short)(sVar2 + 1),(int)(short)((short)uStack_2c + 2),0x6812ec0c);
                    /* "%d.1" */
    thunk_EXT_FUN_0000e680(&iStack_58,s__d_1_80240978,*(int *)(param_1 + 0x1aa8) + 1);
    FUN_6809dad8(param_2,0xffffff,0);
    FUN_6809dba0(param_2,3,(int)(short)((short)iStack_34 + 2),&iStack_58);
    FUN_680a8190(&DAT_82dffc88,0x49,0);
    uVar4 = FUN_6809f938();
    thunk_EXT_FUN_0000e680(auStack_3e,s___d__d_80244896 + 1,*(undefined4 *)(param_1 + 0x1aac),uVar4)
    ;
    FUN_6809dad8(param_2,0xffffff,0);
    FUN_68094078(param_2,0x7d,(int)(short)((short)iStack_34 + 2),auStack_3e);
  }
  return;
}

