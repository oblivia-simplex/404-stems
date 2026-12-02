// FUN_68052360 @ 0x68052360 (148 bytes)

void FUN_68052360(int param_1,short param_2,short param_3,uint param_4)

{
  int *piVar1;
  undefined1 auStack_38 [32];
  
  if ((param_4 < 8) && (piVar1 = (int *)(param_1 + param_4 * 4 + 0x4c), -1 < *piVar1)) {
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0);
                    /* "%1d %s" */
    thunk_EXT_FUN_0000e680
              (auStack_38,s__1d__s_680523f4,param_4 + 1,*(undefined4 *)(param_4 * 0xc + -0x7fe0c7f4)
              );
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffa500,0);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),(int)param_2,(int)param_3,auStack_38);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x7fffff,0xffffffff);
                    /* "%ld" */
    thunk_EXT_FUN_0000e680(auStack_38,s__ld_680523fc,*piVar1);
    FUN_68094078(*(undefined4 *)(param_1 + 0x34),(int)(short)(param_2 + 0x80),(int)param_3,
                 auStack_38);
  }
  return;
}

