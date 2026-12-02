// FUN_6809b100 @ 0x6809b100 (146 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6809b100(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x101) != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x20c) < 1) {
    FUN_6809ef98(0x82e01144,0x1b,0xffffffff);
    return;
  }
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  if (_DAT_82e00a20 != 0) {
    return;
  }
  iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x6809b192. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(_DAT_82e009d0 + 8))
              (&DAT_82e009d0,
               (int)(short)((short)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c) >> 4) + 0x21),0xffffffff
              );
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x6809b15e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,10,0xffffffff);
  return;
}

