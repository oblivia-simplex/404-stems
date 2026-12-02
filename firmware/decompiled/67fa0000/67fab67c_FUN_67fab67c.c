// FUN_67fab67c @ 0x67fab67c (82 bytes)

int FUN_67fab67c(int param_1)

{
  int iVar1;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  
  local_18[0] = 0xf0;
  local_14 = *(undefined4 *)(param_1 + 0x5c);
  uStack_10 = 0;
  iVar1 = FUN_67fa6b3e(*(undefined4 *)(param_1 + 0x54),local_18,0xc,2000);
  if (iVar1 < 0) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67faac9c,0,1,6,iVar1,1,0x567,&DAT_67faac98,param_1 + 0x6c);
  }
  return iVar1;
}

