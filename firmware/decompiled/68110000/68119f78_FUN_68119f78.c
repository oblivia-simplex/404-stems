// FUN_68119f78 @ 0x68119f78 (346 bytes)

void FUN_68119f78(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar4 = *(int *)(param_1 + 0x2ac);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x29c));
  uVar5 = *(undefined4 *)(param_1 + 4);
  uStack_24 = *(undefined4 *)(param_1 + 0xc);
  uStack_20 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = *(undefined4 *)(param_1 + 8);
  uStack_2c = uVar5;
  uStack_28 = uVar6;
  iVar3 = FUN_6809b1f0((undefined4 *)(param_1 + 4));
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4));
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&uStack_2c);
  if ((iVar4 != 0) && (*(char *)(param_1 + 700) == '\0')) {
    sVar1 = (short)uVar6;
    sVar2 = (short)uVar5;
    if (*(int *)(param_1 + 0x2a8) == 1) {
      sVar2 = sVar2 + (short)(iVar3 / 2);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 1),(int)(short)(sVar1 + 1),
                   param_1 + 0x9c);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)sVar2,(int)sVar1,param_1 + 0x9c);
      return;
    }
    if (*(int *)(param_1 + 0x2a8) != 2) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 1),(int)(short)(sVar1 + 1),
                   param_1 + 0x9c);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)sVar2,(int)sVar1,param_1 + 0x9c);
      return;
    }
    sVar2 = (short)iVar3 + sVar2;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + -1),(int)(short)(sVar1 + 1),
                 param_1 + 0x9c);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + -2),(int)sVar1,param_1 + 0x9c)
    ;
  }
  return;
}

