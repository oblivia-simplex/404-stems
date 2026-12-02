// FUN_68096668 @ 0x68096668 (44 bytes)

bool FUN_68096668(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_6809fad0(0x82dfeed0,0x5c,0xffffffff);
  if (iVar1 == 0) {
    return *(int *)(param_1 + 0x108) == 3;
  }
  return true;
}

