// FUN_67fa7af6 @ 0x67fa7af6 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fa7af6(void)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = DAT_67fa7c50;
  if (((0 < *DAT_67fa7c5c) - 1 & *DAT_67fa7c50) == 0) {
                    /* "tk_exd_tsk was called in the task independent" */
    FUN_67fb08de(s_tk_exd_tsk_was_called_in_the_tas_67fa7cc4);
    FUN_67fb08dc();
  }
  if ((((*DAT_67fa7c58 != 0) || (iVar2 = FUN_67fa806e(), iVar2 != 0)) || (*puVar1 == 0)) ||
     (iVar2 = FUN_67fb25fc(), iVar2 != 0)) {
                    /* "tk_exd_tsk was called in the dispatch disabled" */
    FUN_67fb08de(s_tk_exd_tsk_was_called_in_the_dis_67fa7cf4);
  }
  FUN_67fa8ec4();
  FUN_67fa7a44(*puVar1);
  FUN_67fa78f0(*puVar1);
  *ram0x67fb2640 = 0x34;
  DataSynchronizationBarrier(0xf);
  FUN_67fa8ed2(0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

