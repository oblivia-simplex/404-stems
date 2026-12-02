// FUN_67fa7a98 @ 0x67fa7a98 (94 bytes)

void FUN_67fa7a98(int *param_1)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = DAT_67fa7c50;
  if (((0 < *param_1) - 1 & *DAT_67fa7c50) == 0) {
    FUN_67fb08de(s___tk_ext_tsk_was_called_in_the_t_67fa7c62 + 2);
    FUN_67fb08dc();
  }
  if ((((*DAT_67fa7c58 != 0) || (iVar2 = FUN_67fa806e(), iVar2 != 0)) || (*puVar1 == 0)) ||
     (iVar2 = FUN_67fb25fc(), iVar2 != 0)) {
                    /* "tk_ext_tsk was called in the dispatch disabled" */
    FUN_67fb08de(s_tk_ext_tsk_was_called_in_the_dis_67fa7c94);
  }
  FUN_67fa8ec4();
  FUN_67fa7a44(*puVar1);
  FUN_67fb1e48(*puVar1);
  func_0x67fb25d0();
  return;
}

