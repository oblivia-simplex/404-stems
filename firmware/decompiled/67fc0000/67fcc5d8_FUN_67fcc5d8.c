// FUN_67fcc5d8 @ 0x67fcc5d8 (96 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcc5d8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_68094710(2,0);
  if (_DAT_82e00a20 != 0) {
    return;
  }
  iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x67fcc636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(_DAT_82e009d0 + 8))
              (&DAT_82e009d0,
               (int)(short)((short)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c) >> 4) + 0x21),0xffffffff
              );
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x67fcc61a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,10,0xffffffff);
  return;
}

