// FUN_67ffa7b8 @ 0x67ffa7b8 (36 bytes)

int FUN_67ffa7b8(int param_1)

{
  uint *puVar1;
  char in_ZR;
  
  puVar1 = DAT_67ffa9b4;
  if (in_ZR == '\0') {
                    /* "HW$" */
    if ((int)((uint)(byte)*DAT_67ffa9b4 << 0x1e) < 0) {
      param_1 = FUN_68056818();
    }
    if (param_1 == 0) {
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    return param_1;
  }
  return -0x1e;
}

