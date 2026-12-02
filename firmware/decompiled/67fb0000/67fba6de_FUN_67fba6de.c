// FUN_67fba6de @ 0x67fba6de (270 bytes)

void FUN_67fba6de(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xec) == 0xd) {
    uVar1 = 0;
    uVar4 = 0;
  }
  else if (*(int *)(param_1 + 0xec) == 0x73) {
    uVar1 = 1;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
    uVar1 = 1;
  }
  iVar5 = *(int *)(param_4 + (uVar4 | param_3 << 1) * 4);
  if (param_9 == 0) {
    uVar4 = iVar5 * param_5;
    iVar3 = param_8 << 6;
    iVar2 = (int)((longlong)(int)uVar4 * -0x7efdfbf7 + ((ulonglong)uVar4 << 0x20) >> 0x20);
    param_8 = 0x319c;
    uVar1 = *(int *)(param_4 + (uVar1 | param_3 << 1) * 4) * param_5;
    iVar5 = (int)((longlong)(int)uVar1 * -0x7efdfbf7 + ((ulonglong)uVar1 << 0x20) >> 0x20);
    iVar3 = ((param_7 * 0x40 - param_3) * 0x319c) / iVar3;
    iVar5 = iVar3 * ((iVar5 >> 6) - (iVar5 >> 0x1f));
    uVar1 = param_6 * 2 + param_3 * 0xe;
    *(int *)(param_2 + uVar1 * 4) =
         (iVar3 * ((iVar2 >> 6) - (iVar2 >> 0x1f))) / 0x319c + *(int *)(param_2 + uVar1 * 4);
  }
  else {
    param_5 = (param_9 * 0x40 - param_3) * param_5;
    uVar4 = param_5 * iVar5;
    uVar1 = param_5 * *(int *)(param_4 + (uVar1 | param_3 << 1) * 4);
    iVar2 = (int)((longlong)(int)uVar4 * -0x7efdfbf7 + ((ulonglong)uVar4 << 0x20) >> 0x20);
    iVar5 = (int)((longlong)(int)uVar1 * -0x7efdfbf7 + ((ulonglong)uVar1 << 0x20) >> 0x20);
    uVar1 = param_6 * 2 + param_3 * 0xe;
    iVar5 = ((iVar5 >> 0xc) - (iVar5 >> 0x1f)) * param_7;
    *(int *)(param_2 + uVar1 * 4) =
         (((iVar2 >> 0xc) - (iVar2 >> 0x1f)) * param_7) / param_8 + *(int *)(param_2 + uVar1 * 4);
  }
  *(int *)(param_2 + (uVar1 | 1) * 4) = iVar5 / param_8 + *(int *)(param_2 + (uVar1 | 1) * 4);
  return;
}

