// FUN_67fb5e5e @ 0x67fb5e5e (32 bytes)

void FUN_67fb5e5e(code *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*param_1)();
  if (iVar1 < 0) {
    FUN_67fb08de(param_2);
                    /* " : module initialize error" */
    FUN_67fb08de(s___module_initialize_error_67fb5f80);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return;
}

