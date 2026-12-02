// FUN_67fbbe20 @ 0x67fbbe20 (452 bytes)

void FUN_67fbbe20(undefined4 param_1,short *param_2,short *param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 9;
  do {
    lVar1 = (longlong)((iVar3 + -9) * (int)*param_2) * 0x66666667;
    lVar2 = (longlong)((int)*param_3 * (iVar3 + -9)) * 0x66666667;
    *param_2 = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *param_3 = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + -8) * (int)param_2[-1]) * 0x66666667;
    lVar2 = (longlong)((int)param_3[-1] * (iVar3 + -8)) * 0x66666667;
    param_2[-1] = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    param_3[-1] = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + -7) * (int)param_2[-2]) * 0x66666667;
    lVar2 = (longlong)((int)param_3[-2] * (iVar3 + -7)) * 0x66666667;
    param_2[-2] = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    param_3[-2] = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + -6) * (int)param_2[-3]) * 0x66666667;
    lVar2 = (longlong)((int)param_3[-3] * (iVar3 + -6)) * 0x66666667;
    param_2[-3] = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    param_3[-3] = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + -5) * (int)param_2[-4]) * 0x66666667;
    lVar2 = (longlong)((int)param_3[-4] * (iVar3 + -5)) * 0x66666667;
    param_2[-4] = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    param_3[-4] = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + -4) * (int)param_2[-5]) * 0x66666667;
    lVar2 = (longlong)((int)param_3[-5] * (iVar3 + -4)) * 0x66666667;
    param_2[-5] = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    param_3[-5] = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + -3) * (int)param_2[-6]) * 0x66666667;
    lVar2 = (longlong)((int)param_3[-6] * (iVar3 + -3)) * 0x66666667;
    param_2[-6] = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    param_3[-6] = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + -2) * (int)param_2[-7]) * 0x66666667;
    lVar2 = (longlong)((int)param_3[-7] * (iVar3 + -2)) * 0x66666667;
    param_2[-7] = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    param_3[-7] = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + -1) * (int)param_2[-8]) * 0x66666667;
    lVar2 = (longlong)((int)param_3[-8] * (iVar3 + -1)) * 0x66666667;
    param_2[-8] = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    param_3[-8] = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    iVar4 = iVar3 * param_2[-9];
    iVar5 = iVar3 * param_3[-9];
    iVar3 = iVar3 + 10;
    lVar1 = (longlong)iVar4 * 0x66666667;
    lVar2 = (longlong)iVar5 * 0x66666667;
    param_2[-9] = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    param_3[-9] = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    param_2 = param_2 + -10;
    param_3 = param_3 + -10;
  } while (iVar3 != 0x149);
  return;
}

