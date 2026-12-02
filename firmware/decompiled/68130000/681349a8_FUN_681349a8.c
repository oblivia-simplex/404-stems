// FUN_681349a8 @ 0x681349a8 (394 bytes)

void FUN_681349a8(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_1 + 0x54) == '\0') {
    bVar8 = true;
  }
  else {
    bVar8 = *(int *)(param_1 + 0x2b8) != 0;
  }
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x2a4));
  uVar3 = 0x4a4a4a;
  if (*(int *)(param_1 + 0x2b4) == 0) {
    uVar3 = 0xffffff;
  }
  if (*(char *)(param_1 + 0x54) == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = uVar3;
    uVar3 = 0;
  }
  uStack_28 = *(undefined4 *)(param_1 + 0xc);
  uStack_24 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = *(undefined4 *)(param_1 + 4);
  uVar7 = *(undefined4 *)(param_1 + 8);
  uStack_30 = uVar6;
  uStack_2c = uVar7;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x4a4a4a,0xffffffff);
  FUN_6809a880(&uStack_30,1,1);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&uStack_30);
  FUN_6809a880(&uStack_30,0xffffffff,0xffffffff);
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),uVar4);
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&uStack_30);
  uVar4 = uVar3;
  if (*(char *)(param_1 + 0x54) != '\0') {
    uVar4 = 0xffffff;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),uVar4,0xffffffff);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&uStack_30);
  sVar1 = (short)uVar6;
  sVar2 = (short)uVar7;
  if ((*(char *)(param_1 + 0x2b0) != '\0') && (*(char *)(param_1 + 0x54) != '\0')) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffffff);
    iVar5 = (int)(short)(sVar1 + 3);
    FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),iVar5,(int)(short)(sVar2 + 3),iVar5);
    FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),iVar5,(int)(short)(sVar2 + 4),
                 (int)(short)(sVar1 + 4));
    FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),iVar5,(int)(short)(sVar2 + 5),
                 (int)(short)(sVar1 + 5));
    FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),iVar5,(int)(short)(sVar2 + 6),
                 (int)(short)(sVar1 + 4));
    FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),iVar5,(int)(short)(sVar2 + 7),iVar5);
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),uVar3,0xffffffff);
  if (bVar8) {
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)*(undefined4 *)(param_1 + 0x2a8) + sVar1),
                 (int)(short)((short)*(undefined4 *)(param_1 + 0x2ac) + sVar2),param_1 + 0x9c);
  }
  return;
}

