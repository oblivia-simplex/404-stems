// FUN_67faa60e @ 0x67faa60e (174 bytes)

int FUN_67faa60e(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_67faa554();
  if (-1 < iVar1) {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar1 = param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20;
      if (*(uint *)(param_1 + 0x330) < *(uint *)(iVar1 + 0x330)) {
        iVar1 = ((*(uint *)(param_1 + 0x330) - *(int *)(iVar1 + 0x32c)) - *(int *)(param_2 + 0x10))
                + 1;
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x334) - *(int *)(param_2 + 0x10);
      }
    }
    else {
                    /* "sdd" */
      FUN_67fb277e(1,s_sdd_67fa9674,0,4,9,0,0,0,&DAT_67fa9670,param_1 + 0x6c);
      iVar1 = FUN_67faa490(param_1,*(int *)(param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20 + 0x32c
                                           ) + *(int *)(param_2 + 0x10),
                           *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
      FUN_67fb277e(1,DAT_67faa848,0,4,10,0,0,0,&DAT_67fa9670,param_1 + 0x6c);
    }
  }
  return iVar1;
}

