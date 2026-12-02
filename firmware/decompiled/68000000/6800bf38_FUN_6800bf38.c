// FUN_6800bf38 @ 0x6800bf38 (636 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800bf38(void)

{
  DAT_82e46620 = 0;
  _DAT_82e46610 = 0;
  _DAT_82e46614 = 0;
  _DAT_82e46618 = 0;
  _DAT_82e4661c = 0;
  _DAT_82e46640 = 0;
  _DAT_82e46644 = 0;
  _DAT_82e46648 = 0;
  _DAT_82e4664c = 0;
  _DAT_80b0e244 = 0;
  DAT_80b0e448 = 0;
  _DAT_80b0cf20 = 0;
  _DAT_80b0cf24 = 0;
  _DAT_80b48edc = 0;
  _DAT_80b48ee0 = 0;
  _DAT_80b11e64 = 0;
  _DAT_80b11e68 = 0;
  _DAT_80b14af8 = 0;
  _DAT_80b14afc = 0;
  _DAT_80b0e23c = 0x8021d148;
  _DAT_80b0e240 = 0;
  _DAT_80b49564 = 0x8021d148;
  _DAT_80b49568 = 0;
  _DAT_80b4956c = 0;
  DAT_80b49770 = 0;
  _DAT_80b0d328 = 0x8021d148;
  _DAT_80b0d32c = 0;
  _DAT_80b0d330 = 0;
  DAT_80b0d534 = 0;
                    /* "SMPL TASK" */
  _DAT_80b0f5d0 = 0;
  _DAT_80b0f5d4 = 0;
  _DAT_80b11a5c = 0;
  _DAT_80b11a60 = 0;
  FUN_6805cf50(&DAT_202acd00,s_SMPL_TASK_8023cf06,6,0x3f10,0,0);
  _DAT_202acd00 = 0x8022d244;
  thunk_EXT_FUN_0000f38c(0x80072cd1,&DAT_202acd00,0x60080000);
                    /* "SMPL CHARGE TASK" */
  FUN_6805cf50(&DAT_202acd70,s_SMPL_CHARGE_TASK_8023cedc,0xe,0x3f10,0,0);
  _DAT_202acd70 = 0x80223aac;
  thunk_EXT_FUN_0000f38c(0x80072cd1,&DAT_202acd70,0x60080000);
                    /* "SMPL FROM INTERRUPT TASK" */
  FUN_6805cf50(&DAT_202acde0,s_SMPL_FROM_INTERRUPT_TASK_8023cf2d,6,0x3f10,0,0);
  _DAT_202acde0 = 0x80228428;
  thunk_EXT_FUN_0000f38c(0x80072cd1,&DAT_202acde0,0x60080000);
                    /* "SMPL CHARGE POLLING TASK" */
  FUN_6805cf50(&DAT_202ace50,s_SMPL_CHARGE_POLLING_TASK_8023ceed,0xf,0x3f10,0,0);
  _DAT_202ace50 = 0x8022b23c;
  thunk_EXT_FUN_0000f38c(0x80072cd1,&DAT_202ace50,0x60080000);
                    /* "SMPL REC TASK" */
  FUN_6805cf50(&DAT_202acfa0,s_SMPL_REC_TASK_8023cebf,10,0x2f4c,0,0);
  _DAT_202acfa0 = 0x8021f380;
  thunk_EXT_FUN_0000f38c(0x80072cd1,&DAT_202acfa0,0x60080000);
                    /* "SMPL END FROM INTERRUPT TASK" */
  FUN_6805cf50(&DAT_202acf30,s_SMPL_END_FROM_INTERRUPT_TASK_8023cf10,3,0x1f88,0,0);
  _DAT_202acf30 = 0x8021f344;
  thunk_EXT_FUN_0000f38c(0x80072cd1,&DAT_202acf30,0x60080000);
                    /* "MIDI SYNC TASK" */
  FUN_6805cf50(&DAT_202ad010,s_MIDI_SYNC_TASK_8023cecd,2,0x7e2,0,0);
  _DAT_202ad010 = 0x8022d280;
  thunk_EXT_FUN_0000f38c(0x80072cd1,&DAT_202ad010,0x60080000);
                    /* "SMPL PLAY START" */
  FUN_6805cf50(&DAT_202acec0,s_SMPL_PLAY_START_8023cf6d,6,0x1f88,0,0);
  _DAT_202acec0 = 0x80228464;
  thunk_EXT_FUN_0000f38c(0x80072cd1,&DAT_202acec0,0x60080000);
  thunk_EXT_FUN_0000f84a(&DAT_80596824,0x80,0xff);
  return;
}

