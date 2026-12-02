// FUN_68113820 @ 0x68113820 (648 bytes)

void FUN_68113820(int param_1,undefined4 *param_2,int param_3)

{
  longlong lVar1;
  short sVar2;
  undefined1 *puVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  short sVar23;
  int iVar24;
  short *psVar25;
  uint uVar26;
  uint uVar27;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uStack_34 = *param_2;
  uStack_2c = param_2[2];
  iStack_30 = param_2[1] + 3;
  iStack_28 = param_2[3] + -1;
  iVar12 = FUN_6809b1f0(&uStack_34);
  iVar13 = FUN_6809da98(&uStack_34);
  uVar10 = uStack_34;
  sVar9 = (short)iStack_28;
  sVar7 = sVar9 + ~(ushort)iVar13;
  puVar3 = &DAT_82e0dea0;
  if (param_3 == 0) {
    puVar3 = &DAT_82e0d748;
  }
  psVar25 = (short *)(puVar3 + 4);
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
  sVar8 = (short)(iVar13 / 2);
  sVar2 = sVar7 + sVar8;
  uVar26 = 0;
  FUN_68083be8(*(undefined4 *)(param_1 + 0x84),0,(int)sVar2,0x80,1);
  iVar18 = *(int *)(param_1 + 0x4e4);
  iVar21 = *(int *)(param_1 + 0x4d8);
  iVar14 = (*(int *)(param_1 + 0x408) - iVar18) / iVar21;
  iVar15 = (*(int *)(param_1 + 0x414) - iVar18) / iVar21;
  iVar16 = *(int *)(param_1 + 0x3f8);
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
  iVar6 = iVar13 * 3;
  iVar24 = 0;
  do {
    sVar5 = (short)uVar10;
    if ((*psVar25 == 0x7fff) && (psVar25[1] == -0x8000)) {
      if ((*(int *)(param_1 + 0x474) != 1) && ((iVar24 <= iVar14 || (iVar15 < iVar24)))) {
        FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
        lVar1 = (longlong)(int)uVar26 * -0x7efdfbf7 + ((ulonglong)uVar26 << 0x20);
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),
                     (int)(short)(((short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f))
                                 + sVar5),(int)(short)iStack_30,(int)sVar9);
      }
    }
    else {
      iVar17 = (int)((longlong)(int)uVar26 * -0x7efdfbf7 + ((ulonglong)uVar26 << 0x20) >> 0x20);
      iVar17 = (iVar17 >> 6) - (iVar17 >> 0x1f);
      if (iVar17 <= (iVar16 - iVar18) / iVar21) {
        sVar4 = (short)iVar17;
        if ((*(int *)(param_1 + 0x474) == 1) || ((iVar14 < iVar24 && (iVar24 <= iVar15)))) {
          uVar19 = 0xffffff;
        }
        else {
          FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
          FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar5 + sVar4),
                       (int)(short)iStack_30,(int)sVar9);
          uVar19 = 0;
        }
        FUN_68094240(*(undefined4 *)(param_1 + 0x84),uVar19);
        iVar22 = (int)psVar25[1];
        iVar17 = (int)((ulonglong)((longlong)(iVar13 * iVar22) * 0x7fff7fff) >> 0x20) -
                 iVar13 * iVar22;
        iVar20 = (int)*psVar25;
        sVar11 = ((short)(iVar17 >> 0xf) - (short)(iVar17 >> 0x1f)) + sVar8;
        if ((iVar13 * iVar22 + 0xfffeU < 0x1fffd) && (iVar13 * iVar20 + 0xfffeU < 0x1fffd)) {
          uVar27 = iVar6 * iVar22;
          iVar22 = (int)((longlong)(int)uVar27 * -0x7fff7fff + ((ulonglong)uVar27 << 0x20) >> 0x20);
          iVar17 = (int)((ulonglong)((longlong)(iVar6 * iVar20) * 0x7fff7fff) >> 0x20) -
                   iVar6 * iVar20;
          iVar22 = (iVar22 >> 0xf) - (iVar22 >> 0x1f);
          iVar17 = (iVar17 >> 0xf) - (iVar17 >> 0x1f);
          if (iVar17 < iVar22) {
            sVar11 = sVar11 - (short)iVar22;
          }
          else if (iVar17 <= iVar22) {
            sVar23 = sVar11;
            if (iVar17 == iVar22) {
              sVar23 = sVar11 - (short)iVar22;
            }
            if (0x1fffc < uVar27 + 0xfffe) {
              sVar11 = sVar23;
            }
          }
        }
        iVar17 = (int)((ulonglong)((longlong)(iVar13 * iVar20) * 0x7fff7fff) >> 0x20) -
                 iVar13 * iVar20;
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar5 + sVar4),
                     (int)(short)(sVar7 + sVar11),
                     (int)(short)(sVar2 + ((short)(iVar17 >> 0xf) - (short)(iVar17 >> 0x1f))));
        psVar25 = psVar25 + 2;
      }
    }
    iVar24 = iVar24 + 1;
    uVar26 = uVar26 + iVar12 + -2;
  } while (iVar24 != 0x7f);
  return;
}

