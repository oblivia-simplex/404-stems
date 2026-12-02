// FUN_680d9238 @ 0x680d9238 (232 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d9238(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = uRam8022daec;
  uStack_30 = uRam8022dae0;
  uStack_2c = uRam8022dae4;
  uStack_28 = uRam8022dae8;
  FUN_68094248(*(undefined4 *)(param_1 + 0x34));
  FUN_6809e710(&uStack_30,param_2,param_3);
  uStack_34 = uStack_24;
  uStack_38 = uStack_28;
  uStack_3c = uStack_2c;
  uStack_40 = uStack_30;
  uVar2 = 0x1000000;
  if (param_5 != 0) {
    uVar2 = 0x100000f;
  }
  FUN_68094240(*(undefined4 *)(param_1 + 0x34),uVar2);
  uStack_42 = 0;
  uStack_43 = param_4;
  uVar2 = FUN_6809a4b0(_DAT_80591b48,&uStack_43);
  uVar1 = FUN_6809a468(_DAT_80591b48,&uStack_43);
  FUN_6809e730(&uStack_40,uVar2,uVar1);
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_40);
  uStack_41 = param_4;
  if (param_5 == 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x1000000,0x100000f);
  }
  else {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
  }
  FUN_68148b68(*(undefined4 *)(param_1 + 0x34),(int)(short)uStack_30,(int)(short)uStack_2c,
               &uStack_41,1);
  FUN_68094218(*(undefined4 *)(param_1 + 0x34));
  return;
}

