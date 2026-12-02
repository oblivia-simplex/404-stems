// FUN_680e8bb8 @ 0x680e8bb8 (134 bytes)

void FUN_680e8bb8(int *param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  FUN_6809dad8(param_1[0x21],0xffffff,0xffffffff);
  iVar7 = param_2[1];
  iVar11 = param_2[2];
  iVar10 = *param_2 + 5;
  iVar9 = 0;
  FUN_6809db98(param_1[0x21],0);
  piVar6 = param_1 + 0x40;
  do {
    iVar8 = *piVar6;
    iVar3 = (**(code **)(*param_1 + 0x104))(param_1,iVar9);
    if (iVar3 != 0) {
      FUN_6809dba0(param_1[0x21],(int)(short)iVar10,(int)(short)iVar7,iVar3);
    }
    if (iVar8 < 1) {
      iVar8 = param_2[2] - iVar10;
    }
    iVar10 = iVar10 + iVar8;
    if (iVar11 <= iVar10) break;
    iVar9 = iVar9 + 1;
    piVar6 = piVar6 + 9;
  } while (iVar9 != 0x10);
  sVar1 = (short)*param_2;
  sVar2 = (short)param_2[2];
  puVar4 = (undefined4 *)param_1[0x21];
  sVar5 = sVar1;
  if (sVar2 < sVar1) {
    sVar5 = sVar2;
    sVar2 = sVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x6809dad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*puVar4 + 0x8c))
            ((int *)*puVar4,(int)(short)(sVar5 + *(short *)(puVar4 + 5)),
             (int)(short)((short)param_2[3] + *(short *)(puVar4 + 6)),
             (int)(short)(*(short *)(puVar4 + 5) + sVar2));
  return;
}

