// FUN_680b8840 @ 0x680b8840 (548 bytes)

void FUN_680b8840(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  
  param_4 = param_4 - param_2;
  uVar7 = param_4 + 1U & 1;
  puVar4 = (undefined2 *)
           (*(short *)(param_1[1] + 0xc) * param_3 + *(int *)(param_1[1] + 4) + param_2 * 2);
  iVar6 = (int)(param_4 + 1U) >> 1;
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1);
  if (iVar1 < 0) {
    if (-1 < iVar2) {
      if (param_5 == 0) {
        if (0 < param_4) {
          do {
            *puVar4 = *(undefined2 *)((int)param_1 + 0x2e);
            if (iVar6 < 2) {
              puVar4 = puVar4 + 2;
              break;
            }
            puVar4[2] = *(undefined2 *)((int)param_1 + 0x2e);
            if (iVar6 == 2) {
              puVar4 = puVar4 + 4;
              break;
            }
            puVar4[4] = *(undefined2 *)((int)param_1 + 0x2e);
            if (iVar6 < 4) {
              puVar4 = puVar4 + 6;
              break;
            }
            iVar6 = iVar6 + -4;
            puVar4[6] = *(undefined2 *)((int)param_1 + 0x2e);
            puVar4 = puVar4 + 8;
          } while (iVar6 != 0);
        }
        if (uVar7 == 0) {
          return;
        }
        *puVar4 = *(undefined2 *)((int)param_1 + 0x2e);
        return;
      }
      if (0 < param_4) {
        iVar2 = 0;
        iVar1 = 0;
        do {
          puVar4[iVar1 * 2 + 1] = *(undefined2 *)((int)param_1 + 0x2e);
          if (iVar6 + iVar2 < 2) {
            return;
          }
          puVar4[iVar1 * 2 + 3] = *(undefined2 *)((int)param_1 + 0x2e);
          if (iVar6 + -2 == iVar1) {
            return;
          }
          puVar4[iVar1 * 2 + 5] = *(undefined2 *)((int)param_1 + 0x2e);
          if (iVar6 + iVar2 < 4) {
            return;
          }
          iVar3 = iVar1 + 4;
          iVar2 = iVar2 + -4;
          puVar4[iVar1 * 2 + 7] = *(undefined2 *)((int)param_1 + 0x2e);
          iVar1 = iVar3;
        } while (iVar6 != iVar3);
      }
    }
  }
  else {
    if (iVar2 < 0) {
      if (param_5 == 0) {
        if (param_4 < 1) {
          return;
        }
        iVar2 = 0;
        iVar1 = 0;
        do {
          puVar4[iVar1 * 2 + 1] = (short)param_1[0xb];
          if (iVar6 + iVar2 < 2) {
            return;
          }
          puVar4[iVar1 * 2 + 3] = (short)param_1[0xb];
          if (iVar6 + -2 == iVar1) {
            return;
          }
          puVar4[iVar1 * 2 + 5] = (short)param_1[0xb];
          if (iVar6 + iVar2 < 4) {
            return;
          }
          iVar3 = iVar1 + 4;
          iVar2 = iVar2 + -4;
          puVar4[iVar1 * 2 + 7] = (short)param_1[0xb];
          iVar1 = iVar3;
        } while (iVar6 != iVar3);
        return;
      }
      if (0 < param_4) {
        do {
          *puVar4 = (short)param_1[0xb];
          if (iVar6 < 2) {
            puVar4 = puVar4 + 2;
            break;
          }
          puVar4[2] = (short)param_1[0xb];
          if (iVar6 == 2) {
            puVar4 = puVar4 + 4;
            break;
          }
          puVar4[4] = (short)param_1[0xb];
          if (iVar6 < 4) {
            puVar4 = puVar4 + 6;
            break;
          }
          iVar6 = iVar6 + -4;
          puVar4[6] = (short)param_1[0xb];
          puVar4 = puVar4 + 8;
        } while (iVar6 != 0);
      }
    }
    else {
      if (param_5 == 0) {
        puVar5 = puVar4;
        if (0 < param_4) {
          do {
            *puVar5 = *(undefined2 *)((int)param_1 + 0x2e);
            puVar5[1] = (short)param_1[0xb];
            if (iVar6 < 2) {
              puVar4 = puVar5 + 2;
              break;
            }
            puVar5[2] = *(undefined2 *)((int)param_1 + 0x2e);
            puVar5[3] = (short)param_1[0xb];
            if (iVar6 == 2) {
              puVar4 = puVar5 + 4;
              break;
            }
            puVar5[4] = *(undefined2 *)((int)param_1 + 0x2e);
            puVar5[5] = (short)param_1[0xb];
            if (iVar6 < 4) {
              puVar4 = puVar5 + 6;
              break;
            }
            iVar6 = iVar6 + -4;
            puVar5[6] = *(undefined2 *)((int)param_1 + 0x2e);
            puVar4 = puVar5 + 8;
            puVar5[7] = (short)param_1[0xb];
            puVar5 = puVar4;
          } while (iVar6 != 0);
        }
        if (uVar7 == 0) {
          return;
        }
        *puVar4 = *(undefined2 *)((int)param_1 + 0x2e);
        return;
      }
      puVar5 = puVar4;
      if (0 < param_4) {
        do {
          *puVar5 = (short)param_1[0xb];
          puVar5[1] = *(undefined2 *)((int)param_1 + 0x2e);
          if (iVar6 < 2) {
            puVar4 = puVar5 + 2;
            break;
          }
          puVar5[2] = (short)param_1[0xb];
          puVar5[3] = *(undefined2 *)((int)param_1 + 0x2e);
          if (iVar6 == 2) {
            puVar4 = puVar5 + 4;
            break;
          }
          puVar5[4] = (short)param_1[0xb];
          puVar5[5] = *(undefined2 *)((int)param_1 + 0x2e);
          if (iVar6 < 4) {
            puVar4 = puVar5 + 6;
            break;
          }
          iVar6 = iVar6 + -4;
          puVar5[6] = (short)param_1[0xb];
          puVar4 = puVar5 + 8;
          puVar5[7] = *(undefined2 *)((int)param_1 + 0x2e);
          puVar5 = puVar4;
        } while (iVar6 != 0);
      }
    }
    if (uVar7 != 0) {
      *puVar4 = (short)param_1[0xb];
      return;
    }
  }
  return;
}

