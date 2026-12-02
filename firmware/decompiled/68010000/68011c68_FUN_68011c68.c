// FUN_68011c68 @ 0x68011c68 (44 bytes)

bool FUN_68011c68(void)

{
  int iVar1;
  
                    /* "B:/ROLAND" */
  iVar1 = thunk_FUN_6809a84c(s_B__ROLAND_68011c94);
  if (iVar1 != 0) {
    thunk_FUN_6809a83c(iVar1);
  }
  return cRam833b7002 != '\0' && iVar1 != 0;
}

