// FUN_681d5bc4 @ 0x681d5bc4 (34 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681d5bc4(float param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5,
                 undefined4 param_6,float param_7,undefined4 param_8,float param_9,
                 undefined4 param_10,float param_11,int param_12,undefined4 param_13,float *param_14
                 ,uint param_15)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  short *unaff_r7;
  uint uVar6;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  int unaff_lr;
  char in_ZR;
  char in_OV;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  *unaff_r4 = (short)param_12;
  if (in_OV == '\0') {
    uVar3 = (uint)*(ushort *)(param_12 * 2);
    uVar6 = param_15;
    while( true ) {
      fVar11 = *(float *)(uVar3 + 0x1c);
      sVar1 = unaff_r7[-4];
      param_9 = param_9 + fVar11 * param_3;
      uVar5 = unaff_r6 + 0x1002 & 0xfff;
      *(float *)(uVar3 + 0x1c) = param_9;
      *(float *)(unaff_lr + uVar6 * 4) = param_9 * param_5 - fVar11 * param_7;
      sVar2 = unaff_r7[-5];
      fVar11 = *(float *)(uVar3 + 0x20);
      param_11 = param_11 + fVar11 * param_3;
      *(float *)(uVar3 + 0x20) = param_11;
      fVar10 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      *param_14 = param_11 * param_5 - fVar11 * param_7;
      *(float *)(unaff_r10 + uVar5 * 4) = fVar9 * param_1;
      *(float *)(unaff_r9 + uVar5 * 4) = fVar10 * param_1;
      fVar12 = *(float *)(uVar3 + 0x1c);
      fVar11 = fVar9 * param_1 + fVar12 * param_3;
      uVar6 = unaff_r6 + 0x1001 & 0xfff;
      sVar1 = unaff_r7[-2];
      *(float *)(uVar3 + 0x1c) = fVar11;
      *(float *)(unaff_lr + uVar5 * 4) = fVar11 * param_5 - fVar12 * param_7;
      sVar2 = unaff_r7[-3];
      fVar11 = *(float *)(uVar3 + 0x20);
      fVar10 = fVar10 * param_1 + fVar11 * param_3;
      *(float *)(uVar3 + 0x20) = fVar10;
      fVar12 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(in_r12 + uVar5 * 4) = fVar10 * param_5 - fVar11 * param_7;
      *(float *)(unaff_r10 + uVar6 * 4) = fVar9 * param_1;
      *(float *)(unaff_r9 + uVar6 * 4) = fVar12 * param_1;
      fVar10 = *(float *)(uVar3 + 0x1c);
      fVar11 = fVar9 * param_1 + fVar10 * param_3;
      *(float *)(uVar3 + 0x1c) = fVar11;
      *(float *)(unaff_lr + uVar6 * 4) = fVar11 * param_5 - fVar10 * param_7;
      sVar1 = unaff_r7[-1];
      fVar11 = *(float *)(uVar3 + 0x20);
      sVar2 = *unaff_r7;
      fVar10 = fVar12 * param_1 + fVar11 * param_3;
      *(float *)(uVar3 + 0x20) = fVar10;
      fVar12 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = (unaff_r6 & 0xfff) * 4;
      fVar9 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(in_r12 + uVar6 * 4) = fVar10 * param_5 - fVar11 * param_7;
      *(float *)(unaff_r10 + iVar4) = fVar9 * param_1;
      *(float *)(unaff_r9 + iVar4) = fVar12 * param_1;
      fVar10 = *(float *)(uVar3 + 0x1c);
      fVar11 = fVar9 * param_1 + fVar10 * param_3;
      *(float *)(uVar3 + 0x1c) = fVar11;
      *(float *)(unaff_lr + iVar4) = fVar11 * param_5 - fVar10 * param_7;
      fVar11 = *(float *)(uVar3 + 0x20);
      fVar9 = fVar12 * param_1 + fVar11 * param_3;
      *(float *)(uVar3 + 0x20) = fVar9;
      *(float *)(iVar4 + in_r12) = fVar9 * param_5 - fVar11 * param_7;
      fVar10 = DAT_680e4f4c;
      fVar9 = DAT_680e4f44;
      fVar11 = DAT_680e4f40;
      if (in_ZR != '\0') break;
      unaff_r5 = unaff_r5 + 4;
      in_ZR = unaff_r5 == 0;
      uVar6 = unaff_r6 - 1 & 0xfff;
      unaff_r11 = unaff_r11 + 8;
      param_9 = (float)VectorSignedToFloat((int)unaff_r7[1],(byte)(in_fpscr >> 0x16) & 3);
      param_11 = (float)VectorSignedToFloat((int)unaff_r7[2],(byte)(in_fpscr >> 0x16) & 3);
      param_14 = (float *)(in_r12 + uVar6 * 4);
      param_9 = param_9 * param_1;
      param_11 = param_11 * param_1;
      *(float *)(unaff_r10 + uVar6 * 4) = param_9;
      *(float *)(unaff_r9 + uVar6 * 4) = param_11;
      unaff_r6 = unaff_r6 - 4;
      unaff_r7 = unaff_r7 + 8;
    }
    uVar6 = unaff_r6;
    if (param_15 != 0) {
      uVar6 = unaff_r6 - 1;
      uVar5 = uVar6 & 0xfff;
      fVar7 = (float)VectorSignedToFloat((int)(short)unaff_r4[unaff_r11],
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat((int)(short)unaff_r4[unaff_r11 | 1],
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar7 = fVar7 * DAT_680e4f40;
      *(float *)(unaff_r10 + uVar5 * 4) = fVar7;
      fVar12 = DAT_680e4f48;
      *(float *)(unaff_r9 + uVar5 * 4) = fVar8 * fVar11;
      fVar13 = *(float *)(uVar3 + 0x1c);
      fVar7 = fVar7 + fVar13 * fVar9;
      *(float *)(uVar3 + 0x1c) = fVar7;
      *(float *)(unaff_lr + uVar5 * 4) = fVar7 * fVar12 - fVar13 * fVar10;
      fVar7 = *(float *)(uVar3 + 0x20);
      fVar8 = fVar8 * fVar11 + fVar7 * fVar9;
      *(float *)(uVar3 + 0x20) = fVar8;
      *(float *)(in_r12 + uVar5 * 4) = fVar8 * fVar12 - fVar7 * fVar10;
      if (param_15 != 1) {
        uVar6 = unaff_r6 - 2;
        uVar5 = uVar6 & 0xfff;
        fVar7 = (float)VectorSignedToFloat((int)(short)unaff_r4[unaff_r11 + 2],
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat((int)*(short *)((int)unaff_r4 + (unaff_r11 * 2 + 4 | 2)),
                                           (byte)(in_fpscr >> 0x16) & 3);
        *(float *)(unaff_r10 + uVar5 * 4) = fVar7 * fVar11;
        *(float *)(unaff_r9 + uVar5 * 4) = fVar8 * fVar11;
        fVar13 = *(float *)(uVar3 + 0x1c);
        fVar7 = fVar7 * fVar11 + fVar13 * fVar9;
        *(float *)(uVar3 + 0x1c) = fVar7;
        *(float *)(unaff_lr + uVar5 * 4) = fVar7 * fVar12 - fVar13 * fVar10;
        fVar7 = *(float *)(uVar3 + 0x20);
        fVar8 = fVar8 * fVar11 + fVar7 * fVar9;
        *(float *)(uVar3 + 0x20) = fVar8;
        *(float *)(in_r12 + uVar5 * 4) = fVar8 * fVar12 - fVar7 * fVar10;
        if (param_15 != 2) {
          uVar6 = unaff_r6 - 3 & 0xfff;
          fVar7 = (float)VectorSignedToFloat((int)(short)unaff_r4[unaff_r11 + 4],
                                             (byte)(in_fpscr >> 0x16) & 3);
          fVar8 = (float)VectorSignedToFloat((int)*(short *)((int)unaff_r4 + (unaff_r11 * 2 + 8 | 2)
                                                            ),(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(unaff_r10 + uVar6 * 4) = fVar7 * fVar11;
          *(float *)(unaff_r9 + uVar6 * 4) = fVar8 * fVar11;
          fVar13 = *(float *)(uVar3 + 0x1c);
          fVar7 = fVar7 * fVar11 + fVar13 * fVar9;
          *(float *)(uVar3 + 0x1c) = fVar7;
          *(float *)(unaff_lr + uVar6 * 4) = fVar7 * fVar12 - fVar13 * fVar10;
          fVar7 = *(float *)(uVar3 + 0x20);
          fVar11 = fVar8 * fVar11 + fVar7 * fVar9;
          *(float *)(uVar3 + 0x20) = fVar11;
          *(float *)(in_r12 + uVar6 * 4) = fVar11 * fVar12 - fVar7 * fVar10;
          *(uint *)(uVar3 + 0x24) = unaff_r6 - 3;
          return;
        }
      }
    }
    *(uint *)(uVar3 + 0x24) = uVar6;
    return;
  }
  if (unaff_r4 == (undefined2 *)0x0) {
    _MasterStackPointer = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

