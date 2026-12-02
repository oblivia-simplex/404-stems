// FUN_68069fa8 @ 0x68069fa8 (282 bytes)

void FUN_68069fa8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  if (param_3 < 0) {
    return;
  }
  sVar1 = *(short *)(param_1 + 0x200);
  if (sVar1 != param_2) {
    *(short *)(param_1 + 0x200) = (short)param_2;
    FUN_680875a0(0x82e024d8);
  }
  bVar6 = *(short *)(param_1 + 0x202) != param_3;
  if (bVar6) {
    *(short *)(param_1 + 0x202) = (short)param_3;
    FUN_680875a0(0x82e024d8);
  }
  bVar7 = *(short *)(param_1 + 0x206) != param_4;
  if (bVar7) {
    *(short *)(param_1 + 0x206) = (short)param_4;
  }
  *(short *)(param_1 + 0x204) = *(short *)(param_1 + 0x202) + *(short *)(param_1 + 0x200) * 0x10;
  if (*(int *)(param_1 + 0x20c) == param_6) {
    if (*(int *)(param_1 + 0x21c) == param_7) {
      if (!bVar7 && (!bVar6 && sVar1 == param_2)) {
        return;
      }
      goto LAB_6806a042;
    }
  }
  else {
    *(int *)(param_1 + 0x20c) = param_6;
    if (*(int *)(param_1 + 0x21c) == param_7) goto LAB_6806a042;
  }
  *(int *)(param_1 + 0x21c) = param_7;
LAB_6806a042:
  FUN_680875a0(0x82e024d8);
  iVar2 = 1;
  *(bool *)(param_1 + 0x225) = param_5 != 0;
  while( true ) {
    iVar5 = param_1 + iVar2 * 4;
    *(undefined4 *)(param_1 + iVar2 * 4) = 0x80007fff;
    *(undefined4 *)(iVar5 + 4) = 0x80007fff;
    *(undefined4 *)(iVar5 + 8) = 0x80007fff;
    if (iVar2 == 0x7d) break;
    *(undefined4 *)(iVar5 + 0xc) = 0x80007fff;
    iVar2 = iVar2 + 4;
  }
  iVar2 = (int)((longlong)(int)*(uint *)(param_1 + 0x20c) * -0x7efdfbf7 +
                ((ulonglong)*(uint *)(param_1 + 0x20c) << 0x20) >> 0x20);
  uVar3 = ((iVar2 >> 6) - (iVar2 >> 0x1f)) / (1 << (*(ushort *)(param_1 + 0x206) & 0xff));
  uVar4 = 1;
  if (1 < (int)uVar3) {
    uVar4 = uVar3;
  }
  uVar3 = uVar4 >> 2;
  *(uint *)(param_1 + 0x208) = uVar4;
  *(undefined4 *)(param_1 + 0x210) = 0;
  if ((int)uVar4 < 4) {
    uVar3 = 1;
  }
  *(undefined1 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(uint *)(param_1 + 0x218) = uVar3;
  return;
}

