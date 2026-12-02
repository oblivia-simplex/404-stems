// smf_pattern_import_done @ 0x680f73f0 (128 bytes)
// CSmplMsgManager::SmplPatternImportSMFDone

/* CSmplMsgManager::SmplPatternImportSMFDone */

void smf_pattern_import_done(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_2c [3];
  undefined1 uStack_29;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  FUN_680a01c8(auStack_2c);
  uStack_20 = 0;
  uStack_29 = 5;
  puVar1 = (undefined4 *)thunk_FUN_6809e5d4(0x20);
  *puVar1 = param_2;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(5);
  *puVar2 = 0x2c;
  *(undefined4 *)(puVar2 + 1) = *puVar1;
  FUN_680a0140(auStack_2c,puVar2,5,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_1c,auStack_2c);
  uStack_1b = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_1c);
  FUN_680a86f0(&uStack_1c);
                    /* "CSmplMsgManager::SmplPatternImportSMFDone" */
  thunk_EXT_FUN_0000e668(s_CSmplMsgManager__SmplPatternImpo_680f7470);
  thunk_FUN_680a8768(puVar1);
  FUN_680a86f0(auStack_2c);
  return;
}

