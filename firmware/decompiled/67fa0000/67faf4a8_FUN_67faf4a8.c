// FUN_67faf4a8 @ 0x67faf4a8 (210 bytes)

int FUN_67faf4a8(int param_1,int param_2,byte *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar1 = DAT_67faf81c;
  uVar2 = 0;
  if (param_2 != 1) {
    uVar2 = 0x80000000;
  }
  uVar4 = (uint)*param_3 | (param_4 & 0x1ffff) << 9 | uVar2;
  iVar5 = param_1 + 0x6c;
  uVar6 = 0x34;
  uVar7 = DAT_67faf81c;
  uVar2 = uVar4;
  FUN_67fb277e(1,DAT_67faf814,0,5,5,0,0,0,DAT_67faf818 + -0x2c,iVar5,0x34,DAT_67faf81c,uVar4);
  iVar3 = FUN_67fad31e(param_1,uVar1,uVar4,DAT_67faf820,param_2);
  if ((-1 < iVar3) && (iVar3 = FUN_67fad776(param_1), -1 < iVar3)) {
    FUN_67fb0764(param_1,param_3);
    iVar3 = FUN_67fad89e(param_1,DAT_67faf810);
    if (-1 < iVar3) goto LAB_67faf49c;
  }
  FUN_67fb277e(1,DAT_67faf814,0,2,2,iVar3,2,0x128b,&DAT_67faf408,iVar5,uVar6,uVar7,uVar2);
LAB_67faf49c:
  FUN_67fb277e(1,DAT_67faf814,0,5,6,0,0,0,DAT_67faf818,iVar5,0x34);
  return iVar3;
}

