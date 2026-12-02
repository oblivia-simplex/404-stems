// FUN_68056ea0 @ 0x68056ea0 (256 bytes)

void FUN_68056ea0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,int *param_8,int *param_9)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  sVar1 = *(short *)(param_1 + 0x834);
  iVar3 = FUN_6805c6e8(param_3);
  sVar2 = *(short *)(param_1 + 0x82c);
  iVar4 = FUN_6805c680(param_3);
  iVar3 = (iVar4 * param_7 * (int)*(short *)(param_1 + 0x82c) + param_5 * iVar3 * (int)sVar2) /
          0xc8000;
  iVar4 = FUN_6805c680(param_3);
  iVar5 = FUN_6805c6e8(param_3);
  iVar4 = iVar5 * param_7 - iVar4 * param_5;
  iVar5 = FUN_6805c6e8(param_2);
  sVar2 = *(short *)(param_1 + 0x82c);
  iVar6 = FUN_6805c680(param_2);
  iVar4 = (-((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x13)) >> 0xd) * iVar6 *
           (int)*(short *)(param_1 + 0x82c) + iVar5 * ((sVar1 * param_6) / 100) * (int)sVar2) /
          0xc8000;
  iVar5 = FUN_6805c6e8(param_4);
  iVar6 = FUN_6805c680(param_4);
  iVar5 = iVar5 * iVar3 - iVar4 * iVar6;
  *param_8 = (int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x13)) >> 0xd;
  iVar5 = FUN_6805c680(param_4);
  iVar6 = FUN_6805c6e8(param_4);
  iVar3 = iVar6 * iVar4 + iVar5 * iVar3;
  *param_9 = (int)*(short *)(param_1 + 0x82e) +
             ((int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x13)) >> 0xd);
  return;
}

