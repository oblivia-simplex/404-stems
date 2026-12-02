// FUN_6820fd8a @ 0x6820fd8a (36 bytes)

void FUN_6820fd8a(int param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int *unaff_r6;
  undefined8 *unaff_r7;
  int unaff_lr;
  undefined1 in_ZR;
  bool in_CY;
  int *piVar3;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  
  while( true ) {
    *(int *)((int)register0x00000054 + -4) = unaff_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r6;
    *(int *)((int)register0x00000054 + -0xc) = param_2;
    *(int *)((int)register0x00000054 + -0x10) = param_1;
    *unaff_r7 = unaff_d11;
    unaff_r7[1] = unaff_d12;
    *(int *)((int)register0x00000054 + 0xc) = param_4;
    iVar2 = param_4;
    if (in_CY && !(bool)in_ZR) {
      uRam00000017 = 7;
      iVar2 = *(int *)(param_2 + 8);
      iRam00000007 = param_1;
      iRam0000000b = param_2;
      iRam0000000f = param_3;
      iRam00000013 = param_4;
      iRam0000001b = (int)unaff_r7 + param_3;
    }
    in_ZR = false;
    param_1 = *unaff_r6;
    param_3 = unaff_r6[2];
    piVar3 = unaff_r6 + 3;
    unaff_r6 = (int *)unaff_r6[4];
    param_2 = *(int *)((int)register0x00000054 + 0xc);
    if (in_CY != false) break;
    unaff_r7 = (undefined8 *)(int)*(char *)(param_1 + *piVar3);
    param_4 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
  coprocessor_function2(9,0,0,in_cr13,in_cr7,in_cr10);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x23,0x6820fdaa);
  (*pcVar1)();
}

