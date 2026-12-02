// FUN_680c75f8 @ 0x680c75f8 (152 bytes)

void FUN_680c75f8(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  sVar2 = FUN_680854f8(0x80);
  sVar3 = FUN_680854f8(0x40);
  sVar4 = FUN_680854f8(0x80);
  sVar5 = FUN_680854f8(0x40);
  iVar9 = *(int *)(param_1 + 0x34);
  if (*(short *)(iVar9 + 0xa6) < 3) {
    iVar6 = FUN_680854f8(4);
    FUN_68094240(iVar9,iVar6 + 0x100000f);
  }
  else {
    uVar7 = FUN_680854f8(0x100);
    uVar8 = FUN_680854f8(0x100);
    bVar1 = FUN_680854f8(0x100);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                 ((uVar7 & 0xff) << 0x10 | (uVar8 & 0xff) << 8) + (uint)bVar1);
  }
  FUN_68148b30(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4,(int)sVar5,1);
  return;
}

