// FUN_67fb277e @ 0x67fb277e (290 bytes)

/* WARNING: Removing unreachable block (ram,0x67fa7594) */

int FUN_67fb277e(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar1 = DAT_67fb27f4;
  if ((param_3 == 0) || (param_1 == 0)) {
    return param_1;
  }
  FUN_67fa7676(*DAT_67fb27f4,1,0xffffffff);
                    /* "%s:%d-%d" */
  FUN_67fb2d58(s__s__d__d_67fb27f8,param_2,param_4,param_5);
  if ((param_4 == 1) || (param_4 == 2)) {
                    /* ",0x%08x,%d,%d" */
    FUN_67fb2d58(s__0x_08x__d__d_67fb2810,param_6,param_7,param_8);
  }
  else {
                    /* ",,," */
    FUN_67fb2d58(s_____67fb2804);
  }
  if (param_9 != 0) {
    FUN_67fb2d58(&DAT_67fb2808);
    FUN_67fb2d28(param_9,&stack0x00000014);
  }
  FUN_67fb2d58(&DAT_67fb280c);
  iVar7 = 0;
  if (*piVar1 - 1U < 0x20) {
    iVar4 = DAT_67fa77e4 + 8 + *piVar1 * 0x24;
    iVar2 = FUN_67fa8ec4();
    if (*(int *)(iVar4 + -0x1c) == 0) {
      iVar7 = -0x2a;
    }
    else if (*(int *)(iVar4 + -0xc) - *(int *)(iVar4 + -0x10) < 1) {
      iVar7 = -0x2b;
    }
    else {
      *(int *)(iVar4 + -0x10) = *(int *)(iVar4 + -0x10) + 1;
      puVar6 = *(undefined4 **)(iVar4 + -0x24);
      do {
        while( true ) {
          if (puVar6 == (undefined4 *)(iVar4 + -0x24)) goto LAB_67fa75fa;
          puVar5 = (undefined4 *)*puVar6;
          if ((int)puVar6[0xf] <= *(int *)(iVar4 + -0x10)) break;
          puVar6 = puVar5;
          if (-1 < (int)((uint)*(byte *)(iVar4 + -0x14) << 0x1e)) goto LAB_67fa75fa;
        }
        FUN_67fb20f4(puVar6);
        iVar3 = *(int *)(iVar4 + -0x10) - puVar6[0xf];
        *(int *)(iVar4 + -0x10) = iVar3;
        puVar6 = puVar5;
      } while (0 < iVar3);
    }
LAB_67fa75fa:
    if (((iVar2 == 0) && (*DAT_67fa77e8 != *DAT_67fa77ec)) && (*DAT_67fa77f0 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar2);
    DataSynchronizationBarrier(0xf);
  }
  else {
    iVar7 = -0x12;
  }
  return iVar7;
}

