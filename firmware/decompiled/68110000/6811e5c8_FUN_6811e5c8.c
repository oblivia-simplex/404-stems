// FUN_6811e5c8 @ 0x6811e5c8 (42 bytes)

void FUN_6811e5c8(int param_1)

{
  FUN_68085628(param_1,0);
  if (*(char *)(param_1 + 0x22) == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x6811e5f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam802499cc + 0x110))(0x802499cc,1);
  return;
}

