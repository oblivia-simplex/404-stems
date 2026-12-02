// FUN_681082d8 @ 0x681082d8 (330 bytes)

/* WARNING: Removing unreachable block (ram,0x681083cc) */
/* WARNING: Removing unreachable block (ram,0x681083ea) */
/* WARNING: Removing unreachable block (ram,0x68108406) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681082d8(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  undefined4 uVar4;
  
  iVar2 = param_1[9];
  FUN_67fe3030();
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  _DAT_802496f0 = _DAT_802496f0 | 0x10;
  param_1[9] = iVar2;
  fVar3 = (float)VectorUnsignedToFloat(0x1d0000,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = 0x8383a424;
  param_1[1] = 0x83bda424;
  param_1[2] = 0;
  uVar4 = VectorFloatToUnsigned((fVar3 / 7.25) * 5.0,3);
  if (iVar2 != 0) {
    uVar4 = 0x1d0000;
  }
  param_1[5] = uVar4;
  puVar1 = (undefined2 *)0x8383a42a;
  iVar2 = 0;
  do {
    puVar1[-3] = 0;
    puVar1[0x1cfffd] = 0;
    iVar2 = iVar2 + 4;
    puVar1[-2] = 0;
    puVar1[0x1cfffe] = 0;
    puVar1[-1] = 0;
    puVar1[0x1cffff] = 0;
    *puVar1 = 0;
    puVar1[0x1d0000] = 0;
    puVar1 = puVar1 + 4;
  } while (iVar2 != 0x1d0000);
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  return;
}

