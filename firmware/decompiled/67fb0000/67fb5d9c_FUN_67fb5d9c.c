// FUN_67fb5d9c @ 0x67fb5d9c (40 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb5d9c(undefined4 param_1)

{
  int iVar1;
  
  FUN_67fa8ec4();
                    /* "cpu" */
  FUN_67fb5e5e(_DAT_67fb5e84,s_cpu_67fb5e80);
                    /* "tkdev" */
  FUN_67fb5e5e(_DAT_67fb5e90,s_tkdev_67fb5e88);
                    /* "task" */
  FUN_67fb5e5e(_DAT_67fb5e9c,s_task_67fb5e94);
                    /* "semaphore" */
  FUN_67fb5e5e(_DAT_67fb5eac,s_semaphore_67fb5ea0);
  FUN_67fb5e5e(_DAT_67fb5ebc,s_eventflag_67fb5eb0);
  FUN_67fb5e5e(_DAT_67fb5ec8,s_mailbox_67fb5ec0);
  FUN_67fb5e5e(_DAT_67fb5edc,s_messagebuffer_67fb5ecc);
  FUN_67fb5e5e(_DAT_67fb5eec,s_rendezvous_67fb5ee0);
  FUN_67fb5e5e(_DAT_67fb5ef8,s_mutex_67fb5ef0);
  FUN_67fb5e5e(_DAT_67fb5f08,s_memorypool_67fb5efc);
  FUN_67fb5e5e(_DAT_67fb5f1c,s_fix_memorypool_67fb5f0c);
  FUN_67fb5e5e(_DAT_67fb5f30,s_cyclichandler_67fb5f20);
  FUN_67fb5e5e(_DAT_67fb5f44,s_alarmhandler_67fb5f34);
  FUN_67fb5e5e(_DAT_67fb5f54,s_subsystem_67fb5f48);
  FUN_67fb5e5e(_DAT_67fb5f60,s_timer_67fb5f58);
  iVar1 = FUN_67fa77fc(param_1);
  if ((iVar1 < 0) || (iVar1 = FUN_67fa79a8(iVar1,0), iVar1 < 0)) {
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

