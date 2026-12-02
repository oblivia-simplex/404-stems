// FUN_68136b98 @ 0x68136b98 (1274 bytes)

void FUN_68136b98(int param_1,int *param_2,short *param_3,uint param_4)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iStack_84;
  int iStack_80;
  int aiStack_7c [16];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar15 = param_2[1];
  iVar18 = *param_2;
  iVar6 = (int)param_3[1];
  iVar11 = param_2[2];
  iVar12 = iVar18 + 5;
  iVar16 = (param_2[3] - iVar15) / 3 + iVar15;
  iVar15 = iVar15 + ((param_2[3] - iVar15) * 2) / 3;
  iVar17 = iVar11 + -5;
  sVar2 = (short)iVar12;
  sVar3 = (short)iVar16;
  sVar4 = (short)iVar15;
  iStack_34 = iVar12;
  iStack_30 = iVar16;
  iStack_2c = iVar17;
  iStack_28 = iVar15;
  if (*param_3 != 3) {
    if (*param_3 == 0) {
      if (iVar6 - 0x98U < 2) {
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
        FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_34);
        param_4 = param_4 * (iStack_2c - iStack_34);
        iVar12 = (int)((longlong)(int)param_4 * -0x7efdfbf7 + ((ulonglong)param_4 << 0x20) >> 0x20);
        iStack_2c = iStack_34 + ((iVar12 >> 6) - (iVar12 >> 0x1f));
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
        FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_34);
      }
      else if (iVar6 == 0x9a) {
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
        iVar12 = iVar17 - iVar12;
        iVar14 = (int)(short)(sVar4 + -2);
        iVar6 = iVar12 + ((uint)(iVar12 >> 0x1f) >> 0x1e);
        iVar7 = iVar6 >> 2;
        iVar13 = (int)(short)(sVar3 + 2);
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)sVar2,iVar13,iVar14,iVar6,iVar12);
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + (short)(iVar6 >> 2)),
                     iVar13,iVar14);
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + (short)(iVar7 << 1)),
                     iVar13,iVar14);
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),
                     (int)(short)((short)iVar7 + (short)(iVar7 << 1) + sVar2),iVar13,iVar14);
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar17 + -1),iVar13,iVar14)
        ;
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
        if ((int)param_4 < 0x41) {
          if (param_4 != 0x40) {
            iVar12 = (0x40 - param_4) * (iVar12 / 2);
            iStack_3c = (iVar18 + iVar11) / 2;
            aiStack_7c[0xe] = iStack_3c - ((int)(iVar12 + ((uint)(iVar12 >> 0x1f) >> 0x1a)) >> 6);
            aiStack_7c[0xf] = iVar16;
            iStack_38 = iVar15;
            FUN_68094040(*(undefined4 *)(param_1 + 0x84),aiStack_7c + 0xe);
          }
        }
        else {
          uVar8 = (param_4 - 0x40) * (iVar12 / 2);
          iVar12 = (int)((longlong)(int)uVar8 * -0x7df7df7d + ((ulonglong)uVar8 << 0x20) >> 0x20);
          aiStack_7c[0xe] = (iVar11 + iVar18) / 2;
          iStack_3c = ((iVar12 >> 5) - (iVar12 >> 0x1f)) + aiStack_7c[0xe];
          aiStack_7c[0xf] = iVar16;
          iStack_38 = iVar15;
          FUN_68094040(*(undefined4 *)(param_1 + 0x84),aiStack_7c + 0xe);
        }
      }
    }
    goto LAB_6813741a;
  }
  if (iVar6 < 0x40) {
    if (iVar6 == 0x3b) {
      iVar6 = (int)sVar3;
      iVar11 = (int)sVar4;
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)sVar2,iVar6,iVar11);
      sVar4 = (short)((iVar17 - iVar12) / 3);
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + sVar4),iVar6,iVar11);
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + sVar4 * 2),iVar6,iVar11);
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar4 * 3 + sVar2),iVar6,iVar11);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
      iStack_2c = (int)((iVar17 - iVar12) * param_4) / 100 + iVar12;
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_34);
    }
    else if (iVar6 == 0x3d) {
      iVar7 = (int)sVar3;
      iVar6 = iVar17 - iVar12;
      iVar16 = (int)sVar4;
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)sVar2,iVar7,iVar16);
      sVar4 = (short)(iVar6 / 3);
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar4 + sVar2),iVar7,iVar16);
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar4 * 2 + 1 + sVar2),iVar7,iVar16)
      ;
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar4 * 3 + sVar2 + 1),iVar7,iVar16)
      ;
      iVar15 = iVar18 + iVar17 + 6;
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(iVar15 - (iVar15 >> 0x1f)) * 0x8000 >> 0x10,
                   iVar7,iVar16);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
      iStack_38 = iStack_28;
      aiStack_7c[0xf] = iStack_30;
      iStack_3c = iStack_2c;
      aiStack_7c[0xe] = iStack_34;
      if ((int)param_4 < 0x32) {
        iVar6 = (int)((ulonglong)((longlong)(int)((0x32 - param_4) * (iVar6 / 2)) * -0x51eb851f) >>
                     0x20);
        iStack_3c = (iVar11 + iVar12 + -4) / 2;
        aiStack_7c[0xe] = ((iVar6 >> 4) - (iVar6 >> 0x1f)) + iStack_3c;
      }
      else {
        if (param_4 == 0x32) goto LAB_6813741a;
        aiStack_7c[0xe] = (iVar11 + iVar12 + -4) / 2;
        iStack_3c = (int)((param_4 - 0x32) * (iVar6 / 2)) / 0x32 + aiStack_7c[0xe];
      }
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),aiStack_7c + 0xe);
    }
    goto LAB_6813741a;
  }
  if (iVar6 != 0x9a) {
    if (iVar6 == 0x40) {
      if (0x3f < (int)param_4) {
        param_4 = 0x40;
      }
      if ((int)param_4 < 2) {
        param_4 = 1;
      }
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
      FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_34);
      iVar12 = param_4 * (iStack_2c - iStack_34);
      iStack_2c = iStack_34 + ((int)(iVar12 + ((uint)(iVar12 >> 0x1f) >> 0x1a)) >> 6);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_34);
    }
    goto LAB_6813741a;
  }
  aiStack_7c[0xf] = iVar16 + 4;
  iStack_38 = iVar15 + 4;
  puVar1 = (undefined4 *)(param_1 + 0x84);
  aiStack_7c[0xe] = iVar12;
  iStack_3c = iVar11 + -4;
  FUN_6809dad8(*puVar1,0xffffff,0);
  piVar10 = aiStack_7c + 0xe;
  FUN_68094008(*puVar1,piVar10);
  aiStack_7c[0xd] = iStack_38;
  aiStack_7c[0xc] = iStack_3c;
  aiStack_7c[0xb] = aiStack_7c[0xf];
  aiStack_7c[10] = aiStack_7c[0xe];
  aiStack_7c[8] = iStack_3c;
  aiStack_7c[9] = iStack_38;
  aiStack_7c[6] = aiStack_7c[0xe];
  aiStack_7c[7] = aiStack_7c[0xf];
  aiStack_7c[4] = iStack_3c;
  aiStack_7c[5] = iStack_38;
  aiStack_7c[2] = aiStack_7c[0xe];
  aiStack_7c[3] = aiStack_7c[0xf];
  aiStack_7c[1] = iStack_38;
  aiStack_7c[0] = iStack_3c;
  iStack_84 = aiStack_7c[0xe];
  iStack_80 = aiStack_7c[0xf];
  FUN_6809dad8(*puVar1,0,0xffffff);
  if (0x17 < param_4) goto LAB_681373ec;
  iVar12 = (iVar11 + -4) - iVar12;
  uVar8 = iVar12 >> 0x1f;
  switch(param_4) {
  case 0:
    goto code_r0x681373e2;
  case 1:
    aiStack_7c[10] = aiStack_7c[0xe];
    aiStack_7c[0xc] = aiStack_7c[0xe] + iVar12 / 2 + -1;
    FUN_68094040(*puVar1,aiStack_7c + 10);
    piVar10 = aiStack_7c + 6;
    aiStack_7c[6] = (iStack_3c - iVar12 / 2) + 1;
    iVar12 = iStack_3c;
    break;
  case 2:
    aiStack_7c[10] = aiStack_7c[0xe];
    aiStack_7c[0xc] = iVar12 / 3 + aiStack_7c[0xe] + -1;
    FUN_68094040(*puVar1,aiStack_7c + 10);
    aiStack_7c[8] = (aiStack_7c[0xe] + iStack_3c) / 2;
    aiStack_7c[6] = aiStack_7c[8] - iVar12 / 6;
    aiStack_7c[8] = iVar12 / 6 + aiStack_7c[8];
    FUN_68094040(*puVar1,aiStack_7c + 6);
    aiStack_7c[2] = iStack_3c - iVar12 / 3;
    goto code_r0x681371bc;
  case 3:
    iVar12 = iVar12 / 3;
    goto code_r0x681371f6;
  case 6:
    aiStack_7c[10] = aiStack_7c[0xe];
    aiStack_7c[0xc] = iVar12 / 3 + aiStack_7c[0xe] + -1;
    FUN_68094040(*puVar1,aiStack_7c + 10);
    aiStack_7c[2] = iStack_3c - iVar12 / 3;
code_r0x681371bc:
    aiStack_7c[2] = aiStack_7c[2] + 1;
    piVar10 = aiStack_7c + 2;
    iVar12 = iStack_3c;
    break;
  case 7:
    aiStack_7c[10] = aiStack_7c[0xe];
    aiStack_7c[0xc] = iVar12 / 3 + aiStack_7c[0xe] + -1;
    FUN_68094040(*puVar1,aiStack_7c + 10);
  case 4:
    piVar10 = aiStack_7c + 6;
    iVar6 = (aiStack_7c[0xe] + iStack_3c) / 2;
    aiStack_7c[6] = iVar6 - iVar12 / 6;
    iVar12 = iVar12 / 6 + iVar6;
    break;
  case 8:
    aiStack_7c[8] = (aiStack_7c[0xe] + iStack_3c) / 2;
    aiStack_7c[6] = aiStack_7c[8] - iVar12 / 6;
    aiStack_7c[8] = iVar12 / 6 + aiStack_7c[8];
    FUN_68094040(*puVar1,aiStack_7c + 6);
  case 5:
    iVar12 = (int)((ulonglong)((longlong)iVar12 * 0x55555555) >> 0x20) - iVar12;
    aiStack_7c[2] = ((iVar12 >> 1) - (iVar12 >> 0x1f)) + iStack_3c;
    goto code_r0x681371bc;
  case 9:
    aiStack_7c[10] = aiStack_7c[0xe];
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    aiStack_7c[0xc] = aiStack_7c[0xe] + (iVar12 >> 2) + -1;
    FUN_68094040(*puVar1,aiStack_7c + 10);
    aiStack_7c[8] = aiStack_7c[0xe] + (iVar12 >> 2);
    goto code_r0x681372e8;
  case 10:
    iVar12 = (int)(iVar12 + (uVar8 >> 0x1e)) >> 2;
code_r0x681371f6:
    aiStack_7c[10] = aiStack_7c[0xe];
    piVar10 = aiStack_7c + 10;
    iVar12 = aiStack_7c[0xe] + iVar12 + -1;
    break;
  case 0xb:
    piVar10 = aiStack_7c + 6;
    iVar12 = (int)(iVar12 + (uVar8 >> 0x1e)) >> 2;
    iVar6 = aiStack_7c[0xe] + iVar12;
    aiStack_7c[6] = iVar6 + 1;
    iVar12 = iVar6 + iVar12;
    break;
  case 0xc:
    piVar10 = aiStack_7c + 2;
    iVar6 = (aiStack_7c[0xe] + iStack_3c) / 2;
    aiStack_7c[2] = iVar6 + 1;
    iVar12 = iVar6 + ((int)(iVar12 + (uVar8 >> 0x1e)) >> 2);
    break;
  case 0xd:
    iStack_84 = iStack_3c - ((int)(iVar12 + (uVar8 >> 0x1e)) >> 2);
    goto code_r0x681373da;
  case 0xe:
    aiStack_7c[10] = aiStack_7c[0xe];
    iVar12 = (int)(iVar12 + (uVar8 >> 0x1e)) >> 2;
    aiStack_7c[0xc] = aiStack_7c[0xe] + iVar12 + -1;
    FUN_68094040(*puVar1,aiStack_7c + 10);
    piVar10 = aiStack_7c + 6;
    aiStack_7c[6] = aiStack_7c[0xe] + iVar12 + 1;
    iVar12 = aiStack_7c[0xe] + iVar12 + iVar12;
    break;
  case 0xf:
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    aiStack_7c[8] = aiStack_7c[0xe] + (iVar12 >> 2);
    goto code_r0x681372ca;
  case 0x10:
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    aiStack_7c[2] = (aiStack_7c[0xe] + iStack_3c) / 2;
    aiStack_7c[4] = aiStack_7c[2] + (iVar12 >> 2);
    goto code_r0x68137330;
  case 0x11:
    aiStack_7c[10] = aiStack_7c[0xe];
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    aiStack_7c[0xc] = aiStack_7c[0xe] + (iVar12 >> 2) + -1;
    FUN_68094040(*puVar1,aiStack_7c + 10);
    aiStack_7c[8] = aiStack_7c[0xe] + (iVar12 >> 2);
code_r0x681372ca:
    aiStack_7c[6] = aiStack_7c[8] + 1;
    aiStack_7c[8] = aiStack_7c[8] + (iVar12 >> 2);
    uVar9 = *puVar1;
    puVar5 = &stack0x00000010;
code_r0x68137394:
    FUN_68094040(uVar9,puVar5 + -0x74);
    piVar10 = aiStack_7c + 2;
    iVar6 = (aiStack_7c[0xe] + iStack_3c) / 2;
    aiStack_7c[2] = iVar6 + 1;
    iVar12 = iVar6 + (iVar12 >> 2);
    break;
  case 0x12:
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    aiStack_7c[8] = aiStack_7c[0xe] + (iVar12 >> 2);
code_r0x681372e8:
    aiStack_7c[6] = aiStack_7c[8] + 1;
    aiStack_7c[8] = aiStack_7c[8] + (iVar12 >> 2);
    uVar9 = *puVar1;
    puVar5 = &stack0x00000010;
code_r0x68137314:
    FUN_68094040(uVar9,puVar5 + -0x74);
    aiStack_7c[2] = (aiStack_7c[0xe] + iStack_3c) / 2;
    aiStack_7c[4] = aiStack_7c[2] + (iVar12 >> 2);
code_r0x68137330:
    aiStack_7c[2] = aiStack_7c[2] + 1;
    uVar9 = *puVar1;
    piVar10 = aiStack_7c + 2;
code_r0x681373d0:
    FUN_68094040(uVar9,piVar10);
    iStack_84 = iStack_3c - (iVar12 >> 2);
code_r0x681373da:
    piVar10 = &iStack_84;
    iStack_84 = iStack_84 + 1;
    iVar12 = iStack_3c;
    break;
  case 0x13:
    aiStack_7c[10] = aiStack_7c[0xe];
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    puVar5 = &stack0x00000020;
    aiStack_7c[0xc] = aiStack_7c[0xe] + (iVar12 >> 2) + -1;
    uVar9 = *puVar1;
    goto code_r0x68137314;
  case 0x14:
    aiStack_7c[10] = aiStack_7c[0xe];
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    aiStack_7c[0xc] = aiStack_7c[0xe] + (iVar12 >> 2) + -1;
    FUN_68094040(*puVar1,aiStack_7c + 10);
    aiStack_7c[8] = aiStack_7c[0xe] + (iVar12 >> 2);
    goto code_r0x681373c0;
  case 0x15:
    aiStack_7c[10] = aiStack_7c[0xe];
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    piVar10 = aiStack_7c + 10;
    aiStack_7c[0xc] = aiStack_7c[0xe] + (iVar12 >> 2) + -1;
    uVar9 = *puVar1;
    goto code_r0x681373d0;
  case 0x16:
    aiStack_7c[10] = aiStack_7c[0xe];
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    puVar5 = &stack0x00000020;
    aiStack_7c[0xc] = aiStack_7c[0xe] + (iVar12 >> 2) + -1;
    uVar9 = *puVar1;
    goto code_r0x68137394;
  case 0x17:
    iVar12 = iVar12 + (uVar8 >> 0x1e);
    aiStack_7c[8] = aiStack_7c[0xe] + (iVar12 >> 2);
code_r0x681373c0:
    aiStack_7c[6] = aiStack_7c[8] + 1;
    aiStack_7c[8] = aiStack_7c[8] + (iVar12 >> 2);
    uVar9 = *puVar1;
    piVar10 = aiStack_7c + 6;
    goto code_r0x681373d0;
  }
  piVar10[2] = iVar12;
code_r0x681373e2:
  FUN_68094040(*puVar1,piVar10);
LAB_681373ec:
  FUN_6809dad8(*puVar1,0,0xffffff);
  aiStack_7c[0xf] = aiStack_7c[0xf] + 1;
  aiStack_7c[0xe] = aiStack_7c[0xe] + 1;
  iStack_38 = iStack_38 + -1;
  iStack_3c = iStack_3c + -1;
  FUN_68094008(*puVar1,aiStack_7c + 0xe);
LAB_6813741a:
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  return;
}

