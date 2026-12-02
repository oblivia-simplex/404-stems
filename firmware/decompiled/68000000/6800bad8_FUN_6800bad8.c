// FUN_6800bad8 @ 0x6800bad8 (202 bytes)

void FUN_6800bad8(void)

{
  int iVar1;
  
                    /* "PARAM TASK" */
  iVar1 = 0;
  FUN_6805cf50(0x8300a4d8,s_PARAM_TASK_8023d15d,0x1f,0x3f10,0,0);
  uRam8300a4d8 = 0x8021d034;
  thunk_EXT_FUN_0000f38c(0x80072cd1,0x8300a4d8,0x60080000);
  FUN_6809da90(0x82e0d624);
  thunk_EXT_FUN_0000f38c(0x8017de31,0x82e0d624,0x60080000);
  do {
    FUN_6809da90(iVar1 + -0x7f4f2ac8);
    iVar1 = iVar1 + 0xc;
  } while (iVar1 != 0x600);
  iVar1 = 0;
  thunk_EXT_FUN_0000f38c(0x8019a0b1,0,0x60080000);
  do {
    FUN_6809da90(iVar1 + -0x7f4eb100);
    iVar1 = iVar1 + 0xc;
  } while (iVar1 != 0x600);
  (*(code *)0xf38d)(0x8019a949,0,0x60080000);
  return;
}

