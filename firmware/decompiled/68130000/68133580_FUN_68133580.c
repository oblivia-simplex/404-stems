// FUN_68133580 @ 0x68133580 (606 bytes)

void FUN_68133580(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_44 [16];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uVar5 = FUN_68096380((int)*(short *)(param_1 + 0x49c));
  iStack_34 = *(int *)(param_1 + 4);
  iStack_30 = *(int *)(param_1 + 8);
  iStack_2c = *(int *)(param_1 + 0xc);
  iStack_28 = *(int *)(param_1 + 0x10);
  FUN_68087738(*(undefined4 *)(param_1 + 0x84),auStack_44);
  FUN_68080b50(*(undefined4 *)(param_1 + 0x84),&iStack_34);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  iVar8 = *(int *)(param_1 + 0x4a4);
  if (*(int *)(param_1 + 0x4a0) < iVar8) {
                    /* "STEP%2d/%d" */
    thunk_EXT_FUN_0000e680(&iStack_64,s_STEP_2d__d_681337e0,*(int *)(param_1 + 0x4a0) + 1);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0);
    iVar8 = *(int *)(param_1 + 0x4a4);
  }
  if (0 < iVar8) {
    iVar10 = 0;
    do {
      func_0x68003b18(uVar5,(int)*(char *)(param_1 + 0x9c + iVar10));
      iVar10 = iVar10 + 1;
      iVar8 = *(int *)(param_1 + 0x4a4);
    } while (iVar10 < iVar8);
    if (0 < iVar8) {
      iVar14 = iStack_30 + 4;
      iVar10 = iStack_34 + 8;
      iVar11 = 0;
      uStack_68 = 0x20;
      do {
        bVar1 = *(byte *)(param_1 + 0x9c + iVar11);
        iVar8 = func_0x68003b18(uVar5,(int)(char)bVar1);
        if (iVar8 != 0) {
          sVar3 = (short)iVar14;
          if (iVar11 == *(int *)(param_1 + 0x4a0)) {
            uStack_68 = (uint)bVar1;
            cVar2 = *(char *)(param_1 + 0x4bd);
            iVar9 = iVar10 + 1;
            iVar12 = iVar10;
            if (cVar2 == '\0') {
              iVar12 = iVar9;
            }
            FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0xffffffff);
            if (cVar2 == '\0') {
              sVar4 = (short)iVar12 + -1;
              FUN_6809a810(*(undefined4 *)(param_1 + 0x84),(int)sVar4,(int)(short)(sVar3 + -1),
                           (int)(short)(*(short *)(iVar8 + 4) + sVar4),
                           (int)(short)(*(short *)(iVar8 + 6) + sVar3));
              uVar7 = 0xffffff;
              uVar6 = 0;
            }
            else {
              sVar4 = (short)iVar12 + -1;
              FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)sVar4,
                           (int)(short)(*(short *)(iVar8 + 6) + sVar3),
                           (int)(short)(sVar4 + *(short *)(iVar8 + 4)),1);
              uVar6 = 0xffffff;
              uVar7 = 0;
              iVar9 = iVar10;
            }
            uVar13 = (uint)(cVar2 == '\0');
            iVar10 = iVar9;
          }
          else {
            uVar6 = 0xffffff;
            uVar13 = 0;
            uVar7 = 0;
          }
          FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),uVar6,uVar7);
          FUN_68084220(*(undefined4 *)(param_1 + 0x84),(int)(short)iVar10,(int)sVar3,iVar8);
          iVar10 = iVar10 + uVar13 + (int)*(short *)(iVar8 + 4);
          if (iStack_2c + -8 < iVar10) {
            iVar10 = iStack_34 + 8;
            iVar14 = (uint)*(ushort *)(iVar8 + 6) + iVar14 + 3;
          }
        }
        iVar11 = iVar11 + 1;
        iVar8 = *(int *)(param_1 + 0x4a4);
      } while (iVar11 < iVar8);
      goto LAB_68133720;
    }
  }
  uStack_68 = 0x20;
LAB_68133720:
  if (*(char *)(param_1 + 0x4bd) == '\0') {
    if (*(int *)(param_1 + 0x4a0) < iVar8) {
      FUN_681330e0(param_1,*(undefined4 *)(param_1 + 0x84),iStack_34 + 1,iStack_28 + -9,
                   (int)(char)uStack_68);
    }
    if ((*(char *)(param_1 + 0x4c4) != '\0') && ((uStack_68 & 0xdf) - 0x41 < 0x1a)) {
      iStack_5c = iStack_2c;
      iStack_64 = iStack_34;
      iStack_58 = iStack_28;
      iStack_60 = iStack_28 + -0xb;
                    /* "LOWER" */
                    /* "UPPER" */
      FUN_680b1f50(param_1 + 0x4c8,*(undefined4 *)(param_1 + 0x84),&iStack_64,s_LOWER_68133808,
                   s_UPPER_68133800);
    }
  }
  else if (*(char *)(param_1 + 0x4c4) == '\0') {
    FUN_68025ca8(*(undefined4 *)(param_1 + 0x84),iStack_2c + -0x1b,iStack_28 + -0xc,0x681337fc,0x19,
                 *(int *)(param_1 + 0x4a0) != iVar8);
  }
  else {
    iStack_5c = iStack_2c;
    iStack_64 = iStack_34;
    iStack_58 = iStack_28;
    iStack_60 = iStack_28 + -0xb;
                    /* "DELETE" */
                    /* "INSERT" */
    FUN_680b1f50(param_1 + 0x4c8,*(undefined4 *)(param_1 + 0x84),&iStack_64,s_DELETE_681337f4,
                 s_INSERT_681337ec);
  }
  FUN_68080b50(*(undefined4 *)(param_1 + 0x84),auStack_44);
  return;
}

