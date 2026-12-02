// FUN_67fba8fc @ 0x67fba8fc (140 bytes)

void FUN_67fba8fc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0xec) == 0xd) {
    uVar1 = 0;
    uVar4 = 0;
  }
  else if (*(int *)(param_1 + 0xec) == 0x73) {
    uVar1 = 1;
    uVar4 = 1;
  }
  else {
    uVar4 = 1;
    uVar1 = 0;
  }
  param_5 = param_5 * (param_7 * 0x40 - param_3);
  uVar1 = param_5 * *(int *)(param_4 + (uVar1 | param_3 << 1) * 4);
  iVar2 = (int)((longlong)(int)uVar1 * -0x7efdfbf7 + ((ulonglong)uVar1 << 0x20) >> 0x20);
  iVar3 = param_6 * 2 + param_3 * 0xe;
  *(int *)(param_2 + iVar3 * 4) = ((iVar2 >> 0xc) - (iVar2 >> 0x1f)) + *(int *)(param_2 + iVar3 * 4)
  ;
  uVar1 = *(int *)(param_4 + (uVar4 | param_3 << 1) * 4) * param_5;
  iVar2 = (int)((longlong)(int)uVar1 * -0x7efdfbf7 + ((ulonglong)uVar1 << 0x20) >> 0x20);
  *(int *)(param_2 + (iVar3 + 1) * 4) =
       ((iVar2 >> 0xc) - (iVar2 >> 0x1f)) + *(int *)(param_2 + (iVar3 + 1) * 4);
  return;
}

