// FUN_6800ba38 @ 0x6800ba38 (156 bytes)

void FUN_6800ba38(void)

{
  undefined4 *puVar1;
  
                    /* "PANEL TASK" */
  FUN_6805cf50(0x82e48700,s_PANEL_TASK_8023d185,0x1d,0x8000,0,0);
  uRam82e48700 = 0x8021cff8;
  thunk_EXT_FUN_0000f75c(0x82e48774,0x801aa6c8,0x80);
  thunk_EXT_FUN_0000f38c(0x80072cd1,0x82e48700,0x60080000);
  puVar1 = (undefined4 *)FUN_6805cf50(0x8300a3e4,s_PANEL_TASK_8023d185,0x1d,0x8000,0,0);
  *puVar1 = 0x8021cff8;
  thunk_EXT_FUN_0000f75c(puVar1 + 0x1d,0x801aa6c8,0x80);
  (*(code *)0xf38d)(0x80072cd1,0x8300a3e4,0x60080000);
  return;
}

