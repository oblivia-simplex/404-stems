// FUN_67ff7400 @ 0x67ff7400 (414 bytes)

undefined4 FUN_67ff7400(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  if (*(char *)((int)param_2 + 1) < '\0') {
    return 0;
  }
  uVar10 = 0;
  if (0x3f < *(byte *)((int)param_2 + 2)) {
    piVar1 = (int *)FUN_6809e5d4(0x1c);
    iVar2 = *param_2;
    iVar5 = param_2[1];
    piVar1[4] = iVar2;
    piVar1[5] = iVar5;
    piVar1[1] = param_1[1];
    *(byte *)((int)piVar1 + 0x12) = (byte)((uint)(iVar2 << 10) >> 0x1a);
    *(undefined1 *)((int)piVar1 + 0x1a) = 1;
    *(short *)(piVar1 + 6) = (short)param_4;
    *piVar1 = 0;
    thunk_EXT_FUN_0000e668(s_InsertForUndo_cpt__d_67ff75a8,param_4);
    if ((char)param_1[2] == '\0') {
      pcVar3 = s_InsertForUndo_67ff75c0;
    }
    else {
      *(undefined1 *)((int)piVar1 + 0x1a) = 0;
      uVar10 = FUN_68085100(*(undefined1 *)((int)piVar1 + 0x12),*(undefined1 *)((int)piVar1 + 0x11))
      ;
      FUN_680a6c40(0x12,uVar10);
      *(char *)(param_1 + 2) = (char)param_1[2] + -1;
      pcVar3 = s_InsertForUndo_mPrefetchCancelled_67ff75d0;
    }
    thunk_EXT_FUN_0000e668(pcVar3);
    if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[1] = piVar1;
    }
    piVar4 = (int *)piVar1[1];
    param_1[1] = (int)piVar1;
    *param_1 = *param_1 + 1;
    piVar6 = piVar1;
    if (piVar4 != (int *)0x0) {
      do {
        if (((((short)piVar1[6] == (short)piVar4[6]) &&
             (uVar7 = piVar1[4], (uint)*(byte *)((int)piVar4 + 0x11) == (uVar7 & 0xffff) >> 8)) &&
            ((uint)*(byte *)((int)piVar4 + 0x12) == (uVar7 & 0xffffff) >> 0x10)) &&
           (((uint)*(byte *)((int)piVar4 + 0x13) == uVar7 >> 0x18 &&
            (*(char *)((int)piVar4 + 0x1a) != '\0')))) {
          iVar2 = *piVar4;
          piVar6 = (int *)piVar4[1];
          if (iVar2 != 0) {
            *(int **)(iVar2 + 4) = piVar6;
          }
          if (piVar6 != (int *)0x0) {
            *piVar6 = iVar2;
          }
          if (piVar4 == piVar1) {
            param_1[1] = (int)piVar6;
          }
          thunk_FUN_680a8768();
          piVar6 = (int *)param_1[1];
          if ((int *)param_1[1] == (int *)0x0) {
            return 1;
          }
          break;
        }
        piVar4 = (int *)piVar4[1];
      } while (piVar4 != (int *)0x0);
    }
    uVar7 = 0;
    piVar4 = piVar6;
    do {
      iVar2 = piVar4[1];
      uVar7 = uVar7 + *(byte *)((int)piVar4 + 0x1a);
      if (iVar2 == 0) break;
      iVar5 = *(int *)(iVar2 + 4);
      uVar7 = uVar7 + *(byte *)(iVar2 + 0x1a);
      if (iVar5 == 0) break;
      iVar2 = *(int *)(iVar5 + 4);
      uVar7 = uVar7 + *(byte *)(iVar5 + 0x1a);
      if (iVar2 == 0) break;
      piVar4 = *(int **)(iVar2 + 4);
      uVar7 = uVar7 + *(byte *)(iVar2 + 0x1a);
    } while (piVar4 != (int *)0x0);
    if ((uVar7 < 0x11) || (piVar1 = (int *)piVar1[1], piVar1 == (int *)0x0)) {
      return 1;
    }
    do {
      piVar8 = (int *)piVar1[1];
      piVar4 = piVar1;
      if (((piVar8 == (int *)0x0) ||
          (piVar1 = (int *)piVar8[1], piVar4 = piVar8, piVar1 == (int *)0x0)) ||
         (piVar8 = (int *)piVar1[1], piVar4 = piVar1, piVar8 == (int *)0x0)) break;
      piVar1 = (int *)piVar8[1];
      piVar4 = piVar8;
    } while (piVar1 != (int *)0x0);
    uVar10 = 1;
    do {
      pcVar3 = (char *)((int)piVar4 + 0x1a);
      piVar8 = (int *)*piVar4;
      piVar1 = piVar4;
      piVar4 = piVar8;
      if (*pcVar3 != '\0') {
LAB_67ff7580:
        puVar9 = (undefined4 *)piVar1[1];
        if (piVar4 != (int *)0x0) {
          piVar4[1] = (int)puVar9;
        }
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = piVar4;
        }
        if (piVar6 == piVar1) {
          param_1[1] = (int)puVar9;
        }
        thunk_FUN_680a8768();
        return 1;
      }
      if (piVar8 == (int *)0x0) {
        return 1;
      }
      piVar4 = (int *)*piVar8;
      piVar1 = piVar8;
      if (*(char *)((int)piVar8 + 0x1a) != '\0') goto LAB_67ff7580;
      if (piVar4 == (int *)0x0) {
        return 1;
      }
      pcVar3 = (char *)((int)piVar4 + 0x1a);
      piVar8 = (int *)*piVar4;
      piVar1 = piVar4;
      piVar4 = piVar8;
      if (*pcVar3 != '\0') goto LAB_67ff7580;
      if (piVar8 == (int *)0x0) {
        return 1;
      }
      piVar4 = (int *)*piVar8;
      piVar1 = piVar8;
      if (*(char *)((int)piVar8 + 0x1a) != '\0') goto LAB_67ff7580;
    } while (piVar4 != (int *)0x0);
  }
  return uVar10;
}

