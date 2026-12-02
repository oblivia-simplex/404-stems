// FUN_6810e478 @ 0x6810e478 (382 bytes)

void FUN_6810e478(int *param_1,undefined4 param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,short param_7)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_8c [32];
  undefined1 auStack_6c [64];
  undefined1 auStack_2c [8];
  
  FUN_68148bf0(param_2,auStack_2c);
  uVar8 = *(undefined4 *)param_3;
  uVar6 = *(undefined4 *)(param_3 + 2);
  FUN_6809dad8(param_2,0xffffff,0);
  FUN_68094040(param_2,param_3);
  piVar3 = (int *)(**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_5,param_4);
  if (piVar3 != (int *)0x0) {
    iVar5 = *piVar3;
    uVar4 = piVar3[1];
    sVar1 = (short)uVar6;
    sVar2 = (short)uVar8;
    if (iVar5 == 0xffff) {
      if ((uVar4 < 0x40) && (param_1[uVar4 + 0x3ed] != 0)) {
        FUN_6809db98(param_2,0);
        FUN_6809dad8(param_2,0xffffff,0);
        FUN_6809a810(param_2,(int)sVar2,(int)(short)(sVar1 + 2),(int)(short)(sVar2 + 10),
                     (int)(short)(sVar1 + 4));
        sVar2 = FUN_6809dba0(param_2,(int)(short)(sVar2 + 0x10),(int)sVar1,param_1[uVar4 + 0x3ed]);
        FUN_6809a810(param_2,(int)(short)(sVar2 + 6),(int)(short)(sVar1 + 2),(int)param_3[4],
                     (int)(short)(sVar1 + 4));
        return;
      }
    }
    else {
      iVar9 = (int)(short)uVar4;
      iVar7 = (int)(short)piVar3[2];
      (**(code **)(*param_1 + 0x158))(param_1,auStack_6c,iVar5,iVar9,iVar7);
      FUN_68088380(auStack_6c,&LAB_6810e5f8,0x20);
      uVar6 = (**(code **)(*param_1 + 0x150))(param_1,iVar5,iVar9,iVar7);
      (**(code **)(*param_1 + 0x154))(param_1,auStack_8c,iVar5,iVar9,uVar6,iVar7);
      FUN_6809db98(param_2,(int)param_7);
      FUN_6809dba0(param_2,(int)(short)(sVar2 + 1),(int)(short)(sVar1 + 1),auStack_6c);
      if (param_6 != 0) {
        FUN_68083be8(param_2,(int)*param_3,(int)param_3[6],(int)param_3[4],1);
      }
      FUN_68088140(param_2,auStack_2c);
      FUN_68094078(param_2,(int)(short)(param_3[4] + -1),(int)(short)(sVar1 + 1),auStack_8c);
    }
  }
  return;
}

