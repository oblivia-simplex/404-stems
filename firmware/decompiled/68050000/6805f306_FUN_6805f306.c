// FUN_6805f306 @ 0x6805f306 (58 bytes)

int FUN_6805f306(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  pbVar3 = *(byte **)(param_1 + 0x80);
  bVar1 = *pbVar3;
  iVar5 = 0;
  pbVar4 = pbVar3;
  while( true ) {
    if ((bVar1 & 1) == 0) {
      return iVar5;
    }
    iVar2 = FUN_6805e9fe(param_1,pbVar4);
    if ((iVar2 != 0) && (iVar5 == 0)) {
      iVar5 = iVar2;
    }
    pbVar4 = *(byte **)(pbVar4 + 0x1c);
    if (pbVar4 == pbVar3) break;
    bVar1 = *pbVar4;
  }
  return iVar5;
}

