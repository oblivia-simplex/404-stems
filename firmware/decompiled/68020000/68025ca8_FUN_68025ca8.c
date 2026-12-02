// FUN_68025ca8 @ 0x68025ca8 (180 bytes)

void FUN_68025ca8(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  FUN_6809e730(&iStack_2c,param_5 + -2,10);
  FUN_6809e710(&iStack_2c,param_2 + 1,param_3 + 1);
  uVar1 = 0;
  if (param_6 == 0) {
    uVar1 = 0xffffff;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffff;
  }
  uStack_30 = uStack_20;
  iStack_34 = iStack_24;
  uStack_38 = uStack_28;
  iStack_3c = iStack_2c;
  FUN_68094240(param_1,uVar1);
  FUN_68093f38(&iStack_3c,1,1);
  FUN_68093fd0(param_1,&iStack_3c);
  FUN_68094240(param_1,uVar2);
  FUN_68094008(param_1,&iStack_2c);
  FUN_68094240(param_1,0x1000000);
  FUN_6809dad8(param_1,uVar2,0xffffffff);
  FUN_6809db98(param_1,6);
  FUN_6809aa60(param_1,((iStack_2c + iStack_24) - (iStack_2c + iStack_24 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)((short)uStack_28 + 2),param_4);
  return;
}

