// FUN_6810df38 @ 0x6810df38 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6810df38(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1b28) == 4) {
    iVar1 = FUN_6809fad0(0x82dfeed0,0x3b,0xffffffff);
    if (iVar1 == 0) {
      FUN_67fe51f0();
      FUN_68096d80(0x80b62f10,0x3b);
    }
    else {
      FUN_68096d48(0x80b62f10,0x3b);
                    /* "BUS4 Bypass" */
      FUN_68099ab0(s_BUS4_Bypass_6810dfe0,2000);
    }
  }
  else if (*(int *)(param_1 + 0x1b28) == 3) {
    iVar1 = FUN_6809fad0(0x82dfeed0,0x36,0xffffffff);
    if (iVar1 == 0) {
      FUN_67fe51f0();
      FUN_68096d80(0x80b62f10,0x36);
    }
    else {
      FUN_68096d48(0x80b62f10,0x36);
                    /* "BUS3 Bypass" */
      FUN_68099ab0(s_BUS3_Bypass_6810dfec,2000);
    }
  }
  _DAT_802496f0 = _DAT_802496f0 | 4;
  return;
}

