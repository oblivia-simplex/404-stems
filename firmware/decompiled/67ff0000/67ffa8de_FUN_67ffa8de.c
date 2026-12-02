// FUN_67ffa8de @ 0x67ffa8de (44 bytes)

int FUN_67ffa8de(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = DAT_67ffa9b4;
                    /* "HW$" */
  iVar3 = 0;
  if (((-1 < (int)(*DAT_67ffa9b4 << 0xe)) && (iVar2 = FUN_680564de(0), iVar2 == 1)) &&
     (iVar3 = FUN_68056786(0), iVar3 == 0)) {
    *puVar1 = *puVar1 | 0x20000;
  }
  return iVar3;
}

