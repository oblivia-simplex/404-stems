// FUN_680c7958 @ 0x680c7958 (134 bytes)

void FUN_680c7958(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  sVar2 = FUN_680854f8(0x80);
  sVar3 = FUN_680854f8(0x40);
  sVar4 = FUN_680854f8(0x40);
  iVar8 = *(int *)(param_1 + 0x34);
  if (*(short *)(iVar8 + 0xa6) < 3) {
    iVar5 = FUN_680854f8(4);
    FUN_68094240(iVar8,iVar5 + 0x100000f);
  }
  else {
    uVar6 = FUN_680854f8(0x100);
    uVar7 = FUN_680854f8(0x100);
    bVar1 = FUN_680854f8(0x100);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                 ((uVar6 & 0xff) << 0x10 | (uVar7 & 0xff) << 8) + (uint)bVar1);
  }
  FUN_68080038(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4);
  return;
}

