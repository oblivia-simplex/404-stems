// FUN_67fad89e @ 0x67fad89e (84 bytes)

int FUN_67fad89e(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  
  local_10 = 0;
  iVar1 = FUN_67fa590c(*(undefined4 *)(param_1 + 100),param_2,0x21,&local_10,DAT_67fad988);
  if (iVar1 < 0) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,1,6,iVar1,2,0x15a9,&DAT_67fad0f4,param_1 + 0x6c);
  }
  else {
    iVar1 = FUN_67fad574(param_1,local_10);
  }
  return iVar1;
}

