// FUN_67facd8a @ 0x67facd8a (130 bytes)

int FUN_67facd8a(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_67fb231e(param_1[1]);
  iVar1 = FUN_67fa8f34(param_1[1],0);
  if (iVar1 < 0) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,1,6,iVar1,2,0x1aff,&DAT_67fad0f4,param_1 + 0x1b);
  }
  iVar2 = *param_1;
  FUN_67facd62(param_1,0);
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  iVar2 = DAT_67fad100;
  if (*(char *)((int)param_1 + 0x3a) == '\x01') {
                    /* "\W$" */
    if (*(char *)(DAT_67fad0fc + (uint)*(byte *)(param_1 + 0x22)) == '\x02') {
      if (*(int *)(DAT_67fad100 + (uint)*(byte *)(param_1 + 0x22) * 0xc) != 0) {
        thunk_EXT_FUN_800e2ca8();
        *(undefined4 *)(iVar2 + (uint)*(byte *)(param_1 + 0x22) * 0xc) = 0;
      }
    }
  }
  return iVar1;
}

