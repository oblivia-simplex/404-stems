// FUN_680783f0 @ 0x680783f0 (76 bytes)

/* WARNING: Removing unreachable block (ram,0x68077d2e) */

int FUN_680783f0(int param_1,byte *param_2)

{
  int iVar1;
  
  FUN_68077852(param_1 + 0xaa054,param_2);
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  if ((((*(uint *)(param_1 + 0xaa048) & 1) == 0) &&
      ((-1 < (int)(*(uint *)(param_1 + 0xaa048) << 0x1d) || (-1 < (int)((uint)*param_2 << 0x1d)))))
     || (iVar1 = FUN_6807787e(param_1,param_2), iVar1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

