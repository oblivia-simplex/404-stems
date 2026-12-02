// FUN_67fb5dc4 @ 0x67fb5dc4 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb5dc4(void)

{
  int iVar1;
  
                    /* "eventflag" */
  FUN_67fb5e5e(_DAT_67fb5ebc,s_eventflag_67fb5eb0);
                    /* "mailbox" */
  FUN_67fb5e5e(_DAT_67fb5ec8,s_mailbox_67fb5ec0);
                    /* "messagebuffer" */
  FUN_67fb5e5e(_DAT_67fb5edc,s_messagebuffer_67fb5ecc);
                    /* "rendezvous" */
  FUN_67fb5e5e(_DAT_67fb5eec,s_rendezvous_67fb5ee0);
                    /* "mutex" */
  FUN_67fb5e5e(_DAT_67fb5ef8,s_mutex_67fb5ef0);
                    /* "memorypool" */
  FUN_67fb5e5e(_DAT_67fb5f08,s_memorypool_67fb5efc);
                    /* "fix_memorypool" */
  FUN_67fb5e5e(_DAT_67fb5f1c,s_fix_memorypool_67fb5f0c);
                    /* "cyclichandler" */
  FUN_67fb5e5e(_DAT_67fb5f30,s_cyclichandler_67fb5f20);
                    /* "alarmhandler" */
  FUN_67fb5e5e(_DAT_67fb5f44,s_alarmhandler_67fb5f34);
                    /* "subsystem" */
  FUN_67fb5e5e(_DAT_67fb5f54,s_subsystem_67fb5f48);
                    /* "timer" */
  FUN_67fb5e5e(_DAT_67fb5f60,s_timer_67fb5f58);
  iVar1 = FUN_67fa77fc();
  if ((iVar1 < 0) || (iVar1 = FUN_67fa79a8(iVar1,0), iVar1 < 0)) {
                    /* "init_task can not started" */
    FUN_67fb08de(s_init_task_can_not_started_67fb5f64);
    FUN_67fb08dc();
  }
  *ram0x67fb2640 = 0x34;
  DataSynchronizationBarrier(0xf);
  FUN_67fa8ed2(0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

