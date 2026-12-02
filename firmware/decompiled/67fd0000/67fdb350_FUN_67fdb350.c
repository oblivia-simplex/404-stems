// FUN_67fdb350 @ 0x67fdb350 (404 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdb350(undefined4 *param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar7 = (undefined4 *)((int)param_1 + param_2);
  uVar2 = ((int)puVar7 - _DAT_833c1df4) + 0x200;
  uVar5 = (uVar2 & 0xfe00) - ((int)puVar7 - _DAT_833c1df4);
  if ((uVar5 & 0xffff) != 0x200) {
    if (((uVar5 | (uint)param_1) & 3) == 0) {
      uVar2 = (int)(uVar5 * 0x10000) >> 0x12;
      if (0 < (int)uVar2) {
        uVar3 = uVar2 & 3;
        puVar6 = param_1;
        uVar5 = uVar2;
        puVar8 = puVar7;
        if (uVar3 != 0) {
          puVar8 = puVar7 + 1;
          puVar6 = param_1 + 1;
          *param_1 = *puVar7;
          uVar5 = uVar2 - 1;
          if (uVar3 != 1) {
            param_1[1] = *puVar8;
            if (uVar3 == 2) {
              puVar6 = param_1 + 2;
              uVar5 = uVar2 - 2;
              puVar8 = puVar7 + 2;
            }
            else {
              puVar6 = param_1 + 3;
              puVar8 = puVar7 + 3;
              param_1[2] = puVar7[2];
              uVar5 = uVar2 - 3;
            }
          }
        }
        if (2 < (uVar2 - 1 & 0xffff)) {
          puVar7 = puVar6 + -4;
          puVar6 = puVar8 + -4;
          do {
            puVar7[4] = puVar6[4];
            puVar7[5] = puVar6[5];
            puVar7[6] = puVar6[6];
            sVar1 = (short)uVar5;
            uVar5 = uVar5 - 4;
            puVar7[7] = puVar6[7];
            puVar7 = puVar7 + 4;
            puVar6 = puVar6 + 4;
          } while (4 < sVar1);
        }
      }
    }
    else if (((uVar5 | (uint)param_1) & 1) == 0) {
      uVar2 = (int)(uVar5 * 0x10000) >> 0x11;
      if (0 < (int)uVar2) {
        uVar3 = uVar2 & 3;
        puVar6 = param_1;
        uVar5 = uVar2;
        puVar8 = puVar7;
        if (uVar3 != 0) {
          puVar8 = (undefined4 *)((int)puVar7 + 2);
          puVar6 = (undefined4 *)((int)param_1 + 2);
          *(undefined2 *)param_1 = *(undefined2 *)puVar7;
          uVar5 = uVar2 - 1;
          if (uVar3 != 1) {
            *(undefined2 *)((int)param_1 + 2) = *(undefined2 *)puVar8;
            if (uVar3 == 2) {
              puVar6 = param_1 + 1;
              uVar5 = uVar2 - 2;
              puVar8 = puVar7 + 1;
            }
            else {
              puVar8 = (undefined4 *)((int)puVar7 + 6);
              puVar6 = (undefined4 *)((int)param_1 + 6);
              *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar7 + 1);
              uVar5 = uVar2 - 3;
            }
          }
        }
        if ((uVar2 - 1 & 0xffff) < 3) {
          return;
        }
        puVar7 = puVar6 + -2;
        puVar6 = puVar8 + -2;
        do {
          *(undefined2 *)(puVar7 + 2) = *(undefined2 *)(puVar6 + 2);
          *(undefined2 *)((int)puVar7 + 10) = *(undefined2 *)((int)puVar6 + 10);
          *(undefined2 *)(puVar7 + 3) = *(undefined2 *)(puVar6 + 3);
          sVar1 = (short)uVar5;
          uVar5 = uVar5 - 4;
          *(undefined2 *)((int)puVar7 + 0xe) = *(undefined2 *)((int)puVar6 + 0xe);
          puVar7 = puVar7 + 2;
          puVar6 = puVar6 + 2;
        } while (4 < sVar1);
      }
    }
    else if (0 < (short)uVar5) {
      iVar4 = (uVar2 & 0xfffffe00) + _DAT_833c1df4;
      uVar2 = uVar5 & 3;
      puVar6 = param_1;
      puVar8 = puVar7;
      if (uVar2 != 0) {
        puVar6 = (undefined4 *)((int)param_1 + 1);
        *(undefined1 *)param_1 = *(undefined1 *)puVar7;
        if (uVar2 == 1) {
          uVar5 = uVar5 - 1;
          puVar8 = (undefined4 *)((int)puVar7 + 1);
        }
        else {
          *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)puVar7 + 1);
          if (uVar2 == 2) {
            puVar6 = (undefined4 *)((int)param_1 + 2);
            uVar5 = uVar5 - 2;
            puVar8 = (undefined4 *)((int)puVar7 + 2);
          }
          else {
            puVar8 = (undefined4 *)((int)puVar7 + 3);
            puVar6 = (undefined4 *)((int)param_1 + 3);
            *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)puVar7 + 2);
            uVar5 = uVar5 - 3;
          }
        }
      }
      if (2 < ((~param_2 + iVar4) - (int)param_1 & 0xffff)) {
        puVar7 = puVar6 + -1;
        puVar6 = puVar8 + -1;
        do {
          sVar1 = (short)uVar5;
          *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar6 + 1);
          uVar5 = uVar5 - 4;
          *(undefined1 *)((int)puVar7 + 5) = *(undefined1 *)((int)puVar6 + 5);
          *(undefined1 *)((int)puVar7 + 6) = *(undefined1 *)((int)puVar6 + 6);
          *(undefined1 *)((int)puVar7 + 7) = *(undefined1 *)((int)puVar6 + 7);
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        } while (4 < sVar1);
      }
    }
  }
  return;
}

