// FUN_67fe71f8 @ 0x67fe71f8 (58 bytes)

int FUN_67fe71f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_78 [80];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = param_8;
  uVar1 = param_7;
  uStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar3 = FUN_6807e1b6(auStack_78,auStack_28,param_1,&uStack_1c,&uStack_18,&param_5,4);
  if (iVar3 == 0) {
    iVar3 = FUN_6807db64(auStack_78,uVar1,uVar2);
  }
  FUN_6807e12e(auStack_78);
  return iVar3;
}

