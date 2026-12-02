// FUN_680ab728 @ 0x680ab728 (520 bytes)

undefined4 FUN_680ab728(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint in_fpscr;
  float fVar10;
  
  fVar3 = DAT_680ab940;
  fVar2 = DAT_680ab93c;
  if (*(int *)(param_1 + 0x14268) != 0) {
    piVar9 = (int *)(param_1 + 0x14268);
    do {
      iVar5 = thunk_EXT_FUN_000168c0();
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_68080518();
      if (iVar5 != 0) {
LAB_680ab8ec:
        iVar5 = FUN_680a9a38(param_1,5,0);
        if (-1 < iVar5) {
          return 0;
        }
        if (*piVar9 == 0) {
          return 0;
        }
        FUN_67fe0cd8(*(undefined4 *)(param_1 + 0x14278));
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x30) == 0) {
        fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xe4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        *(float *)(param_1 + 0xc) = fVar10 / fVar2;
        iVar5 = (int)((fVar10 / fVar2) * fVar3);
        iVar7 = iVar5;
        if (iVar5 < 500) {
          do {
            if (0xf9 < iVar7) {
              iVar5 = iVar7 << 1;
              break;
            }
            if (0x7c < iVar7) {
              iVar5 = iVar7 << 2;
              break;
            }
            if (0x3e < iVar7) {
              iVar5 = iVar7 << 3;
              break;
            }
            iVar5 = iVar7 << 4;
            bVar1 = iVar7 < 0x20;
            iVar7 = iVar5;
          } while (bVar1);
        }
        else if (0x5dc < iVar5) {
          do {
            if (iVar7 < 0xbba) {
              iVar5 = iVar7 / 2;
              break;
            }
            uVar8 = iVar7 >> 0x1f;
            if (iVar7 < 0x1774) {
              iVar5 = (int)(iVar7 + (uVar8 >> 0x1e)) >> 2;
              break;
            }
            if (iVar7 < 0x2ee8) {
              iVar5 = (int)(iVar7 + (uVar8 >> 0x1d)) >> 3;
              break;
            }
            iVar5 = (int)(iVar7 + (uVar8 >> 0x1c)) >> 4;
            bVar1 = 0x5dcf < iVar7;
            iVar7 = iVar5;
          } while (bVar1);
        }
      }
      else {
        iVar6 = FUN_6800d890(*(undefined4 *)(param_1 + 0x14274));
        iVar7 = *(int *)(param_1 + 0x34);
        iVar6 = iVar6 * 1000;
        iVar5 = iVar6 / iVar7;
        if (iVar5 < 500) {
          do {
            iVar5 = iVar6 / (iVar7 / 2);
            if (499 < iVar5) break;
            uVar8 = iVar7 >> 0x1f;
            iVar5 = iVar6 / ((int)(iVar7 + (uVar8 >> 0x1e)) >> 2);
            if (iVar5 < 500) {
              iVar5 = iVar6 / ((int)(iVar7 + (uVar8 >> 0x1d)) >> 3);
            }
            if (499 < iVar5) break;
            iVar7 = (int)(iVar7 + (uVar8 >> 0x1c)) >> 4;
            iVar5 = iVar6 / iVar7;
          } while (iVar5 < 500);
        }
        else {
          while ((0x5dc < iVar5 && (iVar5 = iVar6 / (iVar7 << 1), 0x5dc < iVar5))) {
            iVar5 = iVar6 / (iVar7 << 2);
            if (0x5dc < iVar5) {
              iVar5 = iVar6 / (iVar7 << 3);
            }
            if (iVar5 < 0x5dd) break;
            iVar7 = iVar7 << 4;
            iVar5 = iVar6 / iVar7;
          }
        }
      }
      if (iVar5 == 1000) goto LAB_680ab8ec;
      if (*(int *)(param_1 + 0x24) < 1) {
        iVar7 = *(int *)(param_1 + 0x143b8);
        iVar5 = *(int *)(param_1 + 0x143bc);
      }
      else {
        iVar5 = 0x7fffffff;
        iVar7 = -1;
      }
      iVar6 = *piVar9;
      uVar4 = thunk_EXT_FUN_00016756(iVar6,0xffffffff);
      thunk_EXT_FUN_000167b0(iVar6,uVar4,iVar5 < (int)(uint)(iVar7 == 0));
    } while (*piVar9 != 0);
  }
  return 0;
}

