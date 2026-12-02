// FUN_68114ec8 @ 0x68114ec8 (104 bytes)

void FUN_68114ec8(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short local_2c [2];
  short local_28;
  
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 != 0) {
    sVar1 = *(short *)(iVar3 + 8);
    sVar2 = *(short *)(iVar3 + 10);
    FUN_6809e730(local_2c,(int)sVar1,(int)sVar2);
    iVar3 = FUN_680854f8(sVar1 + 0x80);
    iVar4 = FUN_680854f8(sVar2 + 0x40);
    FUN_6809e710(local_2c,iVar3 - ((int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1),
                 iVar4 - ((int)(short)(sVar2 - (sVar2 >> 0xf)) >> 1));
    FUN_68088860(*(undefined4 *)(param_1 + 0x34),(int)local_2c[0],(int)local_28,
                 *(undefined4 *)(param_1 + 0x48));
  }
  return;
}

