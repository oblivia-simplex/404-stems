// FUN_68105738 @ 0x68105738 (132 bytes)

int FUN_68105738(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x29c));
  puVar5 = (undefined4 *)(param_1 + 4);
  uVar7 = *puVar5;
  uVar8 = *(undefined4 *)(param_1 + 8);
  iVar4 = FUN_6809b1f0(puVar5);
  sVar1 = (short)uVar8;
  sVar2 = (short)uVar7;
  switch(*(undefined4 *)(param_1 + 0x2a8)) {
  case 1:
    break;
  case 2:
    sVar2 = (short)iVar4 + sVar2;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + -1),(int)(short)(sVar1 + 1),
                 param_1 + 0x9c);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
    puVar5 = *(undefined4 **)(param_1 + 0x84);
                    /* WARNING: Could not recover jumptable at 0x68094098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (**(code **)(*(int *)*puVar5 + 0x130))
                      ((int *)*puVar5,(int)(short)(sVar2 + -2 + *(short *)(puVar5 + 5)),
                       (int)(short)(sVar1 + *(short *)(puVar5 + 6)),param_1 + 0x9c);
    return iVar4;
  case 3:
    uStack_24 = *(undefined4 *)(param_1 + 0x10);
    uStack_28 = *(undefined4 *)(param_1 + 0xc);
    uStack_2c = *(undefined4 *)(param_1 + 8);
    uStack_30 = *puVar5;
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4));
    FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&uStack_30);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 1),(int)(short)(sVar1 + 1),
                 param_1 + 0x9c);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
    iVar4 = FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)sVar2,(int)sVar1,param_1 + 0x9c);
    return iVar4;
  case 4:
    if (*(int *)(param_1 + 0x2a0) == 0x1000000) {
      uVar7 = 0x1000000;
    }
    else {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0xffffffff);
      FUN_6809a810(*(undefined4 *)(param_1 + 0x84),(int)sVar2,(int)sVar1,0x7e,
                   (int)(short)(sVar1 + 5));
      uVar7 = *(undefined4 *)(param_1 + 0x2a0);
    }
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),uVar7,0xffffffff);
    FUN_6809a810(*(undefined4 *)(param_1 + 0x84),(int)sVar2,(int)(short)(sVar1 + 2),
                 (int)(short)(sVar2 + 10),(int)(short)(sVar1 + 4));
    sVar2 = FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 0x10),(int)sVar1,
                         param_1 + 0x9c);
    iVar4 = FUN_6809a810(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 6),
                         (int)(short)(sVar1 + 2),0x7e,(int)(short)(sVar1 + 4));
    return iVar4;
  case 5:
    if (*(int *)(param_1 + 0x2a0) != 0x1000000) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0xffffffff);
      uVar7 = *(undefined4 *)(param_1 + 0x84);
      sVar3 = FUN_6809da98(puVar5);
      FUN_6809a810(uVar7,0,(int)sVar1,0x80,(int)(short)(sVar3 + sVar1 + -2));
    }
    break;
  case 6:
    if (*(int *)(param_1 + 0x2a0) != 0x1000000) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0xffffffff);
      uVar7 = *(undefined4 *)(param_1 + 0x84);
      sVar3 = FUN_6809da98(puVar5);
      FUN_6809a810(uVar7,(int)sVar2,(int)sVar1,(int)(short)((short)iVar4 + sVar2),
                   (int)(short)(sVar3 + sVar1 + -2));
    }
    break;
  default:
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
    iVar4 = param_1 + 0x9c;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 1),(int)(short)(sVar1 + 1),
                 iVar4);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
    puVar5 = *(undefined4 **)(param_1 + 0x84);
    FUN_6809a8a8(iVar4);
    sVar2 = (**(code **)(*(int *)*puVar5 + 300))
                      ((int *)*puVar5,(int)(short)(*(short *)(puVar5 + 5) + sVar2),
                       (int)(short)(*(short *)(puVar5 + 6) + sVar1),iVar4);
    return (int)(short)(sVar2 - (short)puVar5[5]);
  }
  sVar2 = sVar2 + (short)(iVar4 / 2);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a4),0xffffffff);
  iVar6 = param_1 + 0x9c;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar2 + 1),(int)(short)(sVar1 + 1),iVar6
              );
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x2a0),0xffffffff);
  puVar5 = *(undefined4 **)(param_1 + 0x84);
  uVar7 = FUN_6809a8a8(iVar6);
  sVar3 = (**(code **)(*(int *)*puVar5 + 0x54))((int *)*puVar5);
  (**(code **)(*(int *)*puVar5 + 0x13c))((int *)*puVar5,&uStack_30,(int)sVar3,iVar6,uVar7);
  iVar4 = FUN_6809b1f0(&uStack_30);
  iVar4 = (**(code **)(*(int *)*puVar5 + 300))
                    ((int *)*puVar5,
                     (int)(short)(((*(short *)(puVar5 + 5) + sVar2) -
                                  (short)((uint)((iVar4 + 1) - (iVar4 + 1 >> 0x1f)) >> 1)) + 1),
                     (int)(short)(*(short *)(puVar5 + 6) + sVar1),iVar6,uVar7);
  return iVar4;
}

