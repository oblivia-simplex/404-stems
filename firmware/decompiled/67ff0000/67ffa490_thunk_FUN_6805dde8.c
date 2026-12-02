// thunk_FUN_6805dde8 @ 0x67ffa490 (4 bytes)

undefined4 thunk_FUN_6805dde8(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar1 = DAT_6805de5c;
  iVar3 = DAT_6805de5c + (param_1 & 0xff) * 0xb4;
  puVar4 = (uint *)(iVar3 + 0x28);
  if ((*(uint **)(DAT_6805de5c + 0xc) == puVar4) && (*(uint *)(DAT_6805de5c + 8) == param_1 >> 0x10)
     ) {
    if (*(short *)(iVar3 + 0xc6) == 1) {
      iVar2 = FUN_68053f06(*(undefined4 *)(iVar3 + 0xc0));
      if (iVar2 == 0) {
        *puVar4 = *puVar4 & 0xfffffffe;
      }
      FUN_6805e38e(*(undefined4 *)(iVar3 + 0xbc));
    }
    *(short *)(iVar3 + 0xc6) = *(short *)(iVar3 + 0xc6) + -1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    return 0;
  }
  return 1;
}

