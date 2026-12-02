// FUN_68059f58 @ 0x68059f58 (46 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68059f58(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(_DAT_82e009d0 + 8))
                    (&DAT_82e009d0,
                     (int)(short)((short)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1c) >> 4) + 0x17),
                     0xffffffff);
  return iVar1 != 0;
}

