// FUN_68059b30 @ 0x68059b30 (152 bytes)

undefined4
FUN_68059b30(uint param_1,uint param_2,undefined4 *param_3,undefined2 *param_4,undefined2 *param_5)

{
  short *psVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  psVar1 = DAT_68059bfc;
  puVar2 = (uint *)0x0;
  uVar3 = 0;
  uVar4 = 0;
  *param_3 = 0;
  while (*(int *)(psVar1 + uVar4 * 4 + 0x14) != 0) {
    uVar4 = uVar4 + 1 & 0xffff;
    if (3 < uVar4) {
      return 10;
    }
  }
  if (3 < uVar4) {
    return 10;
  }
  *param_5 = (short)uVar4;
  uVar4 = 0;
  do {
    if ((*(byte *)(psVar1 + uVar4 * 0x1c + 0xea) & 1) == 0) {
      if (puVar2 == (uint *)0x0) {
        puVar2 = (uint *)(psVar1 + uVar4 * 0x1c + 0xea);
        uVar3 = uVar4;
      }
    }
    else if (((ushort)psVar1[uVar4 * 0x1c + 0xf0] == param_2) &&
            (*(uint *)(psVar1 + uVar4 * 0x1c + 0xec) == param_1)) {
      *param_3 = psVar1 + uVar4 * 0x1c + 0xea;
      *param_4 = (short)uVar4;
      return 0;
    }
    uVar4 = uVar4 + 1 & 0xffff;
    if (3 < uVar4) {
      if (puVar2 == (uint *)0x0) {
        return 10;
      }
      *puVar2 = *puVar2 | 1;
      *psVar1 = *psVar1 + 1;
      puVar2[1] = param_1;
      *(short *)(puVar2 + 3) = (short)param_2;
      *param_3 = puVar2;
      *param_4 = (short)uVar3;
      return 0;
    }
  } while( true );
}

