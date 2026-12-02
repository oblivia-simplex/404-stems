// FUN_67fb0800 @ 0x67fb0800 (90 bytes)

int FUN_67fb0800(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_1c;
  
  uVar4 = 1 << (param_2 & 0xff);
  uStack_1c = param_4;
  FUN_67fa8ec4();
  param_1[1] = param_1[1] + 1;
  FUN_67fa8ed2();
  do {
    uVar1 = FUN_67fa8ec4();
    uVar2 = *param_1;
    *param_1 = uVar2 | uVar4;
    FUN_67fa8ed2(uVar1);
    iVar3 = 0;
    if ((uVar4 & uVar2) == 0) break;
    iVar3 = FUN_67fa590c(param_1[2],uVar4,0x21,&uStack_1c,param_3);
  } while (-1 < iVar3);
  FUN_67fa8ec4();
  param_1[1] = param_1[1] - 1;
  FUN_67fa8ed2();
  return iVar3;
}

