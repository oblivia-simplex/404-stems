// FUN_6804dee8 @ 0x6804dee8 (42 bytes)

void FUN_6804dee8(int param_1)

{
  *(undefined1 *)(param_1 + 0x1af8) = 0;
  FUN_6804e590(param_1);
                    /* WARNING: Could not recover jumptable at 0x6804df10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0x1a6c))(param_1 + 0x1a6c,0,0,0);
  return;
}

