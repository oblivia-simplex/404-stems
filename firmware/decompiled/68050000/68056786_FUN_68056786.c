// FUN_68056786 @ 0x68056786 (98 bytes)

int FUN_68056786(undefined4 param_1)

{
  int iVar1;
  int iStack_10;
  
  iVar1 = FUN_680564b4(param_1,&iStack_10,0);
  if ((iVar1 == 0) && (iVar1 = FUN_68056526(iStack_10), iVar1 == 0)) {
    iVar1 = func_0x68098722(iStack_10,2);
    if (iVar1 < 0) {
                    /* "sdd" */
      thunk_EXT_FUN_0000e08e(1,&LAB_680568bc,0,1,6,iVar1,1,0x131,&DAT_680568b8,iStack_10 + 0x6c);
      iVar1 = -1;
      FUN_68056568(iStack_10);
    }
    else {
      iVar1 = FUN_68056568(iStack_10);
    }
  }
  return iVar1;
}

