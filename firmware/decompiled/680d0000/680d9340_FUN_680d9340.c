// FUN_680d9340 @ 0x680d9340 (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d9340(undefined4 param_1,short param_2,short param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [16];
  
  FUN_6809e710(auStack_2c);
  FUN_6809e730(auStack_2c,0x68,10);
  uVar1 = 0x1000000;
  uVar2 = 0x100000f;
  if (param_5 != 0) {
    uVar1 = 0x100000f;
    uVar2 = 0x1000000;
  }
  FUN_68094240(_DAT_80591b48,uVar1);
  FUN_68093fd0(_DAT_80591b48,auStack_2c);
  FUN_6809dad8(_DAT_80591b48,uVar2,0xffffffff);
  FUN_6809dba0(_DAT_80591b48,(int)(short)(param_2 + 10),(int)(short)(param_3 + 1),
               *(undefined4 *)(param_4 * 0xc + -0x7fe51bd8));
  return;
}

