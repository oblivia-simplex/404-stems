// FUN_67faec1c @ 0x67faec1c (170 bytes)

int FUN_67faec1c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = DAT_67faefd4;
  param_2 = param_2 << 0x10;
  iVar3 = param_1 + 0x6c;
  uVar4 = 9;
  uVar5 = DAT_67faefd4;
  iVar6 = param_2;
  FUN_67fb277e(1,DAT_67faefcc,0,5,5,0,0,0,DAT_67faefd0 + -0x2c,iVar3,9,DAT_67faefd4,param_2);
  iVar2 = FUN_67fad31e(param_1,uVar1,param_2,-DAT_67faefc8,0);
  if ((iVar2 < 0) || (iVar2 = FUN_67fad776(param_1), iVar2 < 0)) {
    FUN_67fb277e(1,DAT_67faefcc,0,2,2,iVar2,2,0xd1a,&DAT_67fae304,iVar3,uVar4,uVar5,iVar6);
  }
  else {
    FUN_67fae3b4(param_1,param_3);
  }
  FUN_67fb277e(1,DAT_67faefcc,0,5,6,0,0,0,DAT_67faefd0,iVar3,9);
  return iVar2;
}

