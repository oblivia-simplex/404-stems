// FUN_680e8f00 @ 0x680e8f00 (172 bytes)

int FUN_680e8f00(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,int param_5
                )

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_30 [20];
  
  iVar8 = param_1[param_5 * 9 + 0x40];
  iVar3 = (**(code **)(*param_1 + 0x10c))(param_1,param_4,param_5);
  iVar4 = 0;
  if (iVar3 != 0) {
    FUN_6809db98(param_2,(int)(short)param_1[param_5 * 9 + 0x45]);
    iVar5 = param_1[param_5 * 9 + 0x42];
    iVar4 = param_3[3] + param_1[param_5 * 9 + 0x44];
    sVar2 = (short)iVar4;
    if (iVar5 == 2) {
                    /* WARNING: Could not recover jumptable at 0x68094098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)(*(int *)*param_2 + 0x130))
                        ((int *)*param_2,
                         (int)(short)((((short)*param_3 + (short)iVar8) -
                                      (short)param_1[param_5 * 9 + 0x43]) + -2 +
                                     *(short *)(param_2 + 5)),
                         (int)(short)(sVar2 + *(short *)(param_2 + 6)),iVar3);
      return iVar4;
    }
    if (iVar5 == 1) {
      iVar8 = iVar8 + 1;
      uVar7 = *param_3;
      uVar6 = FUN_6809a8a8(iVar3);
      sVar1 = (**(code **)(*(int *)*param_2 + 0x54))((int *)*param_2);
      (**(code **)(*(int *)*param_2 + 0x13c))((int *)*param_2,auStack_30,(int)sVar1,iVar3,uVar6);
      iVar4 = FUN_6809b1f0(auStack_30);
      iVar4 = (**(code **)(*(int *)*param_2 + 300))
                        ((int *)*param_2,
                         (int)(short)(((*(short *)(param_2 + 5) +
                                       (short)uVar7 + (short)((uint)(iVar8 - (iVar8 >> 0x1f)) >> 1))
                                      - (short)((uint)((iVar4 + 1) - (iVar4 + 1 >> 0x1f)) >> 1)) + 1
                                     ),(int)(short)(*(short *)(param_2 + 6) + sVar2),iVar3,uVar6);
      return iVar4;
    }
    if (iVar5 == 0) {
      uVar6 = *param_3;
      iVar4 = param_1[param_5 * 9 + 0x43];
      FUN_6809a8a8(iVar3);
      sVar2 = (**(code **)(*(int *)*param_2 + 300))
                        ((int *)*param_2,
                         (int)(short)(*(short *)(param_2 + 5) + (short)uVar6 + (short)iVar4 + 2),
                         (int)(short)(*(short *)(param_2 + 6) + sVar2),iVar3);
      return (int)(short)(sVar2 - (short)param_2[5]);
    }
  }
  return iVar4;
}

