// FUN_67fbbc62 @ 0x67fbbc62 (446 bytes)

void FUN_67fbbc62(undefined4 param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = 0;
  do {
    iVar6 = param_2 + iVar3 * 2;
    lVar1 = (longlong)(iVar3 * *(short *)(param_2 + iVar3 * 2)) * 0x66666667;
    lVar2 = (longlong)(iVar3 * *(short *)(param_3 + iVar3 * 2)) * 0x66666667;
    *(short *)(param_2 + iVar3 * 2) =
         (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(param_3 + iVar3 * 2) =
         (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    iVar4 = param_3 + iVar3 * 2;
    lVar1 = (longlong)((iVar3 + 1) * (int)*(short *)(iVar6 + 2)) * 0x66666667;
    lVar2 = (longlong)((int)*(short *)(iVar4 + 2) * (iVar3 + 1)) * 0x66666667;
    *(short *)(iVar6 + 2) = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(iVar4 + 2) = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + 2) * (int)*(short *)(iVar6 + 4)) * 0x66666667;
    lVar2 = (longlong)((int)*(short *)(iVar4 + 4) * (iVar3 + 2)) * 0x66666667;
    *(short *)(iVar6 + 4) = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(iVar4 + 4) = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + 3) * (int)*(short *)(iVar6 + 6)) * 0x66666667;
    lVar2 = (longlong)((int)*(short *)(iVar4 + 6) * (iVar3 + 3)) * 0x66666667;
    *(short *)(iVar6 + 6) = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(iVar4 + 6) = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + 4) * (int)*(short *)(iVar6 + 8)) * 0x66666667;
    lVar2 = (longlong)((int)*(short *)(iVar4 + 8) * (iVar3 + 4)) * 0x66666667;
    *(short *)(iVar6 + 8) = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(iVar4 + 8) = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + 5) * (int)*(short *)(iVar6 + 10)) * 0x66666667;
    lVar2 = (longlong)((int)*(short *)(iVar4 + 10) * (iVar3 + 5)) * 0x66666667;
    *(short *)(iVar6 + 10) = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(iVar4 + 10) = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + 6) * (int)*(short *)(iVar6 + 0xc)) * 0x66666667;
    lVar2 = (longlong)((int)*(short *)(iVar4 + 0xc) * (iVar3 + 6)) * 0x66666667;
    *(short *)(iVar6 + 0xc) = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(iVar4 + 0xc) = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + 7) * (int)*(short *)(iVar6 + 0xe)) * 0x66666667;
    lVar2 = (longlong)((int)*(short *)(iVar4 + 0xe) * (iVar3 + 7)) * 0x66666667;
    *(short *)(iVar6 + 0xe) = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(iVar4 + 0xe) = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    lVar1 = (longlong)((iVar3 + 8) * (int)*(short *)(iVar6 + 0x10)) * 0x66666667;
    lVar2 = (longlong)((int)*(short *)(iVar4 + 0x10) * (iVar3 + 8)) * 0x66666667;
    *(short *)(iVar6 + 0x10) = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(iVar4 + 0x10) = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
    iVar5 = iVar3 + 9;
    iVar3 = iVar3 + 10;
    lVar1 = (longlong)(iVar5 * *(short *)(iVar6 + 0x12)) * 0x66666667;
    lVar2 = (longlong)(*(short *)(iVar4 + 0x12) * iVar5) * 0x66666667;
    *(short *)(iVar6 + 0x12) = (short)(uint)((ulonglong)lVar1 >> 0x27) - (short)(lVar1 >> 0x3f);
    *(short *)(iVar4 + 0x12) = (short)(uint)((ulonglong)lVar2 >> 0x27) - (short)(lVar2 >> 0x3f);
  } while (iVar3 != 0x140);
  return;
}

