// FUN_67fad776 @ 0x67fad776 (88 bytes)

int FUN_67fad776(int param_1)

{
  int iVar1;
  undefined4 local_10;
  
  iVar1 = FUN_67fa590c(*(undefined4 *)(param_1 + 100),DAT_67fad978 + 1,0x21,&local_10,10000);
  if (iVar1 < 0) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,1,6,iVar1,2,0x1584,&DAT_67fad0f4,param_1 + 0x6c);
  }
  else {
    iVar1 = FUN_67fad574(param_1,local_10);
  }
  return iVar1;
}

