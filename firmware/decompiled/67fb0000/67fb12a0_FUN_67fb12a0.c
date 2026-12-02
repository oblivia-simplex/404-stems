// FUN_67fb12a0 @ 0x67fb12a0 (44 bytes)

undefined4 * FUN_67fb12a0(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = DAT_67fb1690;
  puVar3 = (undefined4 *)*DAT_67fb1690;
  while( true ) {
    if (puVar3 == puVar1) {
      return (undefined4 *)0x0;
    }
    if ((*(char *)(puVar3 + 2) == *param_1) &&
       (iVar2 = FUN_67fb4038(puVar3 + 2,param_1), iVar2 == 0)) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  return puVar3;
}

