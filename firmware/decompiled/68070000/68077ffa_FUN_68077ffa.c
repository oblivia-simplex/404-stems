// FUN_68077ffa @ 0x68077ffa (52 bytes)

int FUN_68077ffa(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  bVar1 = *param_2;
  iVar4 = 0;
  pbVar3 = param_2;
  while( true ) {
    if ((bVar1 & 1) == 0) {
      return iVar4;
    }
    iVar2 = FUN_6807787e(param_1,pbVar3);
    if ((iVar2 != 0) && (iVar4 == 0)) {
      iVar4 = iVar2;
    }
    pbVar3 = *(byte **)(pbVar3 + 0x24);
    if (pbVar3 == param_2) break;
    bVar1 = *pbVar3;
  }
  return iVar4;
}

