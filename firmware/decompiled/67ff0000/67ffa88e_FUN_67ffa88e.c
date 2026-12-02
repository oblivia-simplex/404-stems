// FUN_67ffa88e @ 0x67ffa88e (50 bytes)

longlong FUN_67ffa88e(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iStack_10;
  
  iStack_10 = 0;
                    /* "HW$" */
  uVar2 = *(uint *)(DAT_67ffa9b4 + 4);
  iVar1 = FUN_68056916(0,param_3,param_1,param_2,uVar2,&iStack_10);
  if ((iVar1 == 0) && (param_3 == iStack_10)) {
    return (ulonglong)uVar2 << 0x20;
  }
  return CONCAT44(uVar2,0xffffffff);
}

