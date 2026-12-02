// FUN_68124818 @ 0x68124818 (210 bytes)

int * FUN_68124818(int *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iStack_30;
  int iStack_2c;
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_3,param_2);
  if (puVar3 != (undefined4 *)0x0) {
    sVar1 = *(short *)(puVar3 + 1);
    sVar2 = *(short *)(puVar3 + 2);
    uVar6 = *puVar3;
    uVar4 = (**(code **)(*param_1 + 0x150))(param_1,uVar6,(int)sVar1,(int)sVar2);
    (**(code **)(*param_1 + 0x154))(param_1,param_1 + 0xd8,uVar6,(int)sVar1,uVar4,(int)sVar2);
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_3,param_2);
    if (puVar3 != (undefined4 *)0x0) {
      uVar7 = *puVar3;
      uVar6 = puVar3[1];
      uVar4 = puVar3[2];
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_3,param_2);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_68096518(&iStack_30,*puVar3,puVar3[1],puVar3[2]);
        param_1[param_3 * 0x20 + param_2 * 2 + 0xea] = iStack_30;
        param_1[param_3 * 0x20 + param_2 * 2 + 0xeb] = iStack_2c;
        iVar5 = (**(code **)(*param_1 + 0x150))(param_1,uVar7,(int)(short)uVar6,(int)(short)uVar4);
        param_1[param_3 * 0x10 + param_2 + 0x2ea] = iVar5;
      }
    }
    return param_1 + 0xd8;
  }
  return (int *)0x0;
}

