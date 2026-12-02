// FUN_67feadc0 @ 0x67feadc0 (454 bytes)

void FUN_67feadc0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = param_1 + 0x20;
  if (-1 < (int)param_2) {
    iVar5 = *(int *)(iVar1 + param_2 * 4);
    piVar2 = (int *)(param_1 + 0x30);
    uVar3 = 0;
    *(undefined4 *)(iVar1 + param_2 * 4) = 0xffffffff;
    uVar4 = param_2;
    do {
      if ((uVar4 != 0 && uVar3 != param_3) && (piVar2[-4] == iVar5)) {
        piVar2[-4] = -1;
      }
      if (((uVar3 | 1) != param_2 && (uVar3 | 1) != param_3) && (piVar2[-3] == iVar5)) {
        piVar2[-3] = -1;
      }
      if (((uVar3 | 2) != param_2 && (uVar3 | 2) != param_3) && (piVar2[-2] == iVar5)) {
        piVar2[-2] = -1;
      }
      if (((uVar3 | 3) != param_2 && (uVar3 | 3) != param_3) && (piVar2[-1] == iVar5)) {
        piVar2[-1] = -1;
      }
      if (((uVar3 | 4) != param_2 && (uVar3 | 4) != param_3) && (*piVar2 == iVar5)) {
        *piVar2 = -1;
      }
      if (((uVar3 | 5) != param_2 && (uVar3 | 5) != param_3) && (piVar2[1] == iVar5)) {
        piVar2[1] = -1;
      }
      if (((uVar3 | 6) != param_2 && (uVar3 | 6) != param_3) && (piVar2[2] == iVar5)) {
        piVar2[2] = -1;
      }
      if (((uVar3 | 7) != param_2 && (uVar3 | 7) != param_3) && (piVar2[3] == iVar5)) {
        piVar2[3] = -1;
      }
      uVar3 = uVar3 + 8;
      piVar2 = piVar2 + 8;
      uVar4 = uVar4 - 8;
    } while (uVar3 != 0x20);
  }
  if (-1 < (int)param_3) {
    if (param_2 == param_3) {
      return;
    }
    iVar5 = *(int *)(iVar1 + param_3 * 4);
    *(undefined4 *)(iVar1 + param_3 * 4) = 0xffffffff;
    piVar2 = (int *)(param_1 + 0x30);
    uVar3 = 0;
    uVar4 = param_2;
    do {
      if ((uVar4 != 0 && uVar3 != param_3) && (piVar2[-4] == iVar5)) {
        piVar2[-4] = -1;
      }
      if (((uVar3 | 1) != param_2 && (uVar3 | 1) != param_3) && (piVar2[-3] == iVar5)) {
        piVar2[-3] = -1;
      }
      if (((uVar3 | 2) != param_2 && (uVar3 | 2) != param_3) && (piVar2[-2] == iVar5)) {
        piVar2[-2] = -1;
      }
      if (((uVar3 | 3) != param_2 && (uVar3 | 3) != param_3) && (piVar2[-1] == iVar5)) {
        piVar2[-1] = -1;
      }
      if (((uVar3 | 4) != param_2 && (uVar3 | 4) != param_3) && (*piVar2 == iVar5)) {
        *piVar2 = -1;
      }
      if (((uVar3 | 5) != param_2 && (uVar3 | 5) != param_3) && (piVar2[1] == iVar5)) {
        piVar2[1] = -1;
      }
      if (((uVar3 | 6) != param_2 && (uVar3 | 6) != param_3) && (piVar2[2] == iVar5)) {
        piVar2[2] = -1;
      }
      if (((uVar3 | 7) != param_2 && (uVar3 | 7) != param_3) && (piVar2[3] == iVar5)) {
        piVar2[3] = -1;
      }
      uVar3 = uVar3 + 8;
      piVar2 = piVar2 + 8;
      uVar4 = uVar4 - 8;
    } while (uVar3 != 0x20);
  }
  return;
}

