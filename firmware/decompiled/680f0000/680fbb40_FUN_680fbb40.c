// FUN_680fbb40 @ 0x680fbb40 (102 bytes)

void FUN_680fbb40(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_30 [16];
  
  iVar4 = *(int *)(param_1 + 0x2a8);
  if (iVar4 != 0) {
    iVar6 = (int)*(short *)(iVar4 + 10) / *(int *)(param_1 + 0x9c);
    sVar1 = *(short *)(param_1 + 4);
    sVar2 = *(short *)(param_1 + 8);
    sVar3 = *(short *)(iVar4 + 8);
    FUN_6809e710(auStack_30,0,*(int *)(param_1 + 0xa0) * iVar6);
    FUN_6809e730(auStack_30,(int)sVar3,iVar6);
    uVar5 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x84));
    FUN_68096f68(uVar5,*(int *)(param_1 + 0x2a8) + 4,(int)sVar1,(int)sVar2,auStack_30,0);
  }
  return;
}

