// FUN_68195530 @ 0x68195530 (246 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68195530(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  undefined4 uVar3;
  int unaff_r9;
  char in_NG;
  bool in_ZR;
  char in_CY;
  char in_OV;
  int *piVar4;
  undefined4 in_cr15;
  
  if (unaff_r4 == 0) {
    *param_4 = param_3;
    param_4[1] = 0;
    param_4[2] = unaff_r5;
    param_4[3] = unaff_r7;
    param_3 = param_4[4];
    if (in_CY == '\0') goto LAB_681954da;
  }
  else if (in_ZR != false) {
    puVar2 = *(undefined4 **)(unaff_r5 + 8);
    piVar4 = (int *)(unaff_r5 + 0x14);
    puVar1 = *(undefined4 **)(*(int *)(unaff_r5 + 4) + 4);
    uVar3 = *(undefined4 *)(*(int *)(unaff_r5 + 4) + 0xc);
    *piVar4 = (int)puVar1;
    *(undefined4 **)(unaff_r5 + 0x18) = puVar2;
    *(undefined4 **)(unaff_r5 + 0x1c) = param_4;
    *(int *)(unaff_r5 + 0x20) = unaff_r4;
    *(int **)(unaff_r5 + 0x24) = piVar4;
    *(undefined4 *)(unaff_r5 + 0x28) = uVar3;
    *puVar1 = param_4;
    puVar1[1] = unaff_r4;
    puVar1[2] = piVar4;
    puVar1[3] = uVar3;
    *puVar2 = puVar1 + 4;
    puVar2[1] = param_3;
    puVar2[2] = unaff_r5;
    puVar2[3] = &stack0x00000284;
    if ((in_CY != '\0') && (in_ZR || in_NG != in_OV)) {
      coprocessor_loadlong(7,in_cr15,puVar1[5]);
      func_0x68580154(0xe00,param_2 >> 8,0,puVar1[5] + 0x3bc);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_ZR || in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_681954da:
  coprocessor_loadlong(8,in_cr15,unaff_r9 + 0x3d4);
  func_0x685864e8(0,0x1b,param_3,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

