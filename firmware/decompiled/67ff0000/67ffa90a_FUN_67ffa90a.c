// FUN_67ffa90a @ 0x67ffa90a (34 bytes)

void FUN_67ffa90a(void)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = DAT_67ffa9b4;
                    /* "HW$" */
  if (((int)(*DAT_67ffa9b4 << 0xf) < 0) && (iVar2 = FUN_680565a6(0), iVar2 == 0)) {
    *puVar1 = *puVar1 & 0xfffeffff;
    puVar1[1] = 0;
  }
  return;
}

