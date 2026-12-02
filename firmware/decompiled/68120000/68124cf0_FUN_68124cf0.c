// FUN_68124cf0 @ 0x68124cf0 (366 bytes)

void FUN_68124cf0(int param_1)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x29c));
  puVar1 = (undefined4 *)(param_1 + 4);
  uVar6 = *puVar1;
  uStack_24 = *(undefined4 *)(param_1 + 0xc);
  uStack_20 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 8);
  uStack_2c = uVar6;
  uStack_28 = uVar7;
  iVar4 = FUN_6809b1f0(puVar1);
  iVar5 = FUN_6809da98(puVar1);
  sVar2 = (short)uVar7 + (short)((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1e)) >> 2);
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),0);
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&uStack_2c);
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&uStack_2c);
  sVar3 = (short)uVar6;
  if (*(int *)(param_1 + 0x2a8) == 1) {
    sVar3 = sVar3 + (short)(iVar4 / 2);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + 1),(int)sVar2,param_1 + 0x9c);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)sVar3,(int)sVar2,param_1 + 0x9c);
    return;
  }
  if (*(int *)(param_1 + 0x2a8) == 2) {
    sVar3 = (short)iVar4 + sVar3;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + -1),(int)(short)(sVar2 + 1),
                 param_1 + 0x9c);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + -2),(int)sVar2,param_1 + 0x9c)
    ;
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + 1),(int)(short)(sVar2 + 1),
               param_1 + 0x9c);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)sVar3,(int)sVar2,param_1 + 0x9c);
  return;
}

