// FUN_680c6ea8 @ 0x680c6ea8 (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c6ea8(undefined4 param_1)

{
  int *piVar1;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  
  uStack_124 = 0x80;
  uStack_120 = 0x40;
                    /* "Debug Work1" */
  FUN_68088018(param_1,s_Debug_Work1_680c6f2c,0xffffff9e);
  FUN_68094240(_DAT_80591b48,0x100000b);
  FUN_6809daa8(_DAT_80591b48,0,9,0x7f);
  uStack_108 = 0x706d62;
  uStack_10c = 0x2e747365;
  uStack_110 = 0x742f3a42;
  piVar1 = (int *)FUN_680846e8(&uStack_124,&uStack_110);
  if (piVar1 != (int *)0x0) {
    FUN_6809dad8(_DAT_80591b48,0,0xffffff);
    FUN_68088860(_DAT_80591b48,0,0,piVar1);
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}

