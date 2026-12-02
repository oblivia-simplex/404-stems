// FUN_6809aee8 @ 0x6809aee8 (522 bytes)

int * FUN_6809aee8(int *param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  
  piVar16 = (int *)*param_1;
  uVar4 = thunk_EXT_FUN_0000f562(piVar16);
  if (uVar4 < param_2) {
    return param_1;
  }
  uVar15 = uVar4 - param_2;
  if (uVar15 < param_3) {
    param_3 = uVar15;
  }
  uVar12 = uVar4 - param_3;
  uVar17 = uVar12 + param_5;
  if (uVar4 != uVar17) {
    if (uVar17 < 0x20) {
      piVar9 = param_1 + 1;
      if (piVar16 == piVar9) {
        uVar15 = uVar15 - param_3;
        puVar10 = (undefined1 *)((int)piVar16 + param_5 + param_2);
        if (uVar15 == 0) {
          *puVar10 = 0;
        }
        else if (param_5 < (int)param_3) {
          uVar4 = param_2;
          do {
            cVar2 = *(char *)((int)piVar16 + uVar4 + param_3);
            pcVar6 = (char *)((int)piVar16 + uVar4 + param_5);
            if (cVar2 == '\0') {
LAB_6809b0fa:
              *pcVar6 = '\0';
              break;
            }
            *pcVar6 = cVar2;
            if (uVar12 - 1 == uVar4) break;
            iVar5 = uVar4 + param_3;
            cVar2 = *(char *)((int)piVar16 + iVar5 + 1);
            if (cVar2 == '\0') {
              pcVar6 = pcVar6 + 1;
              goto LAB_6809b0fa;
            }
            pcVar6[1] = cVar2;
            if (uVar12 - 2 == uVar4) break;
            cVar2 = *(char *)((int)piVar16 + iVar5 + 2);
            if (cVar2 == '\0') {
              pcVar6 = pcVar6 + 2;
              goto LAB_6809b0fa;
            }
            pcVar6[2] = cVar2;
            if (uVar12 - 3 == uVar4) break;
            cVar2 = *(char *)((int)piVar16 + iVar5 + 3);
            if (cVar2 == '\0') {
              pcVar6 = pcVar6 + 3;
              goto LAB_6809b0fa;
            }
            uVar4 = uVar4 + 4;
            pcVar6[3] = cVar2;
          } while (uVar12 != uVar4);
        }
        else {
          uVar13 = uVar15 - 1;
          puVar10 = puVar10 + uVar13;
          uVar18 = uVar15 & 3;
          puVar7 = (undefined1 *)((int)piVar16 + uVar13 + param_3 + param_2);
          puVar8 = puVar7;
          puVar11 = puVar10;
          uVar12 = uVar15;
          if (uVar18 != 0) {
            *puVar10 = *puVar7;
            puVar8 = puVar7 + -1;
            puVar11 = puVar10 + -1;
            uVar12 = uVar13;
            if (uVar18 != 1) {
              puVar10[-1] = puVar7[-1];
              if (uVar18 == 2) {
                puVar8 = puVar7 + -2;
                puVar11 = puVar10 + -2;
                uVar12 = uVar15 - 2;
              }
              else {
                puVar10[-2] = puVar7[-2];
                puVar8 = puVar7 + -3;
                puVar11 = puVar10 + -3;
                uVar12 = uVar15 - 3;
              }
            }
          }
          if (2 < (~param_2 + uVar4) - param_3) {
            do {
              uVar12 = uVar12 - 4;
              *puVar11 = *puVar8;
              puVar11[-1] = puVar8[-1];
              puVar11[-2] = puVar8[-2];
              puVar11[-3] = puVar8[-3];
              puVar8 = puVar8 + -4;
              puVar11 = puVar11 + -4;
            } while (uVar12 != 0);
          }
        }
        goto LAB_6809af86;
      }
      *param_1 = (int)piVar9;
      thunk_EXT_FUN_0000f8ec(piVar9,piVar16,param_2);
      thunk_EXT_FUN_0000f8ec
                (*param_1 + param_2 + param_5,(int)piVar16 + param_3 + param_2,uVar15 - param_3);
    }
    else {
      iVar5 = FUN_680a8728(uVar17 + 1);
      *param_1 = iVar5;
      iVar5 = thunk_EXT_FUN_0000f8ec(iVar5,piVar16,param_2);
      thunk_EXT_FUN_0000f8ec
                (iVar5 + param_2 + param_5,(int)piVar16 + param_3 + param_2,uVar15 - param_3);
      if (piVar16 == param_1 + 1) goto LAB_6809af86;
    }
    FUN_680a8768(piVar16);
  }
LAB_6809af86:
  thunk_EXT_FUN_0000f8ec(*param_1 + param_2,param_4,param_5);
  *(undefined1 *)(*param_1 + uVar17) = 0;
  if ((uVar17 != 0) && ((char)param_1[9] == '\x01')) {
    uVar17 = uVar17 - 1;
    uVar4 = 0;
    bVar14 = false;
    do {
      while (bVar14) {
        uVar4 = uVar4 + 1;
        bVar14 = false;
        if (uVar17 < uVar4) {
          return param_1;
        }
      }
      bVar1 = *(byte *)(*param_1 + uVar4);
      uVar4 = uVar4 + 1;
      bVar19 = (byte)(bVar1 + 0x7f) < 0x1f;
      bVar3 = (bVar1 & 0xf0) == 0xe0;
      bVar14 = bVar3 || bVar19;
    } while (uVar4 <= uVar17);
    if (bVar3 || bVar19) {
      *(undefined1 *)(*param_1 + uVar17) = 0;
      return param_1;
    }
  }
  return param_1;
}

