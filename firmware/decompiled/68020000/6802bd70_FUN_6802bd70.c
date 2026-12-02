// FUN_6802bd70 @ 0x6802bd70 (94 bytes)

undefined4 FUN_6802bd70(int param_1)

{
  int iVar1;
  int iVar2;
  char acStack_71 [65];
  undefined1 auStack_30 [5];
  byte bStack_2b;
  
  iVar1 = thunk_EXT_FUN_0000f562();
  iVar2 = thunk_EXT_FUN_0000f5a0(iVar1 + param_1 + -2,0x6802bdd0,2);
                    /* "/.." */
  if ((iVar2 != 0) &&
     (iVar1 = thunk_EXT_FUN_0000f5a0(iVar1 + param_1 + -3,s_____6802bdd4,3), iVar1 != 0)) {
    thunk_EXT_FUN_0000f4a8(acStack_71 + 1,param_1);
    iVar1 = thunk_EXT_FUN_0000f562();
    if (acStack_71[iVar1] == '/') {
      acStack_71[iVar1] = '\0';
    }
    iVar1 = FUN_68094728(acStack_71 + 1,auStack_30);
    if ((iVar1 < 0) || (-1 < (int)((uint)bStack_2b << 0x19))) {
      return 0;
    }
  }
  return 1;
}

