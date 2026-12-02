// FUN_6801b408 @ 0x6801b408 (164 bytes)

void FUN_6801b408(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined2 local_14;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar1 == 2) {
    iVar1 = FUN_6809ef98(0x82e01144,0x61,0);
    iVar2 = prj_get_param(0x82e2cd08,0,0);
    if ((iVar1 != 0) && (4 < iVar2)) {
      FUN_680a2b80(0x82e01144,0x61,1,0);
      local_18 = 0x320000;
      local_14 = 0xffff;
      FUN_6809ef28(0x82e02518,&local_18,1);
      return;
    }
    FUN_680a2b80(0x82e01144,0x61,0,0);
    local_18 = 0x320000;
    local_14 = 0xffff;
    FUN_6809ef28(0x82e02518,&local_18,0x3c);
  }
  return;
}

