// FUN_6806a9e6 @ 0x6806a9e6 (102 bytes)

undefined4 FUN_6806a9e6(short *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short *psVar4;
  
  sVar3 = *param_1;
  sVar1 = *param_2;
  while( true ) {
    param_1 = param_1 + 1;
    psVar4 = param_2 + 1;
    if (sVar1 == 0) {
      if (sVar3 != 0) {
        return 0;
      }
      return 1;
    }
    if (sVar1 == 0x2a) break;
    if (sVar1 == 0x3f) {
      if (sVar3 == 0) {
        return 0;
      }
    }
    else if (sVar3 != sVar1) {
      return 0;
    }
    sVar1 = *psVar4;
    sVar3 = *param_1;
    param_2 = psVar4;
  }
  sVar1 = *psVar4;
  psVar4 = param_2 + 2;
  while ((sVar1 == 0x2a || (sVar1 == 0x3f))) {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  }
  if (sVar1 != 0) {
    while( true ) {
      if (sVar3 == 0) {
        return 0;
      }
      if ((sVar3 == sVar1) && (iVar2 = FUN_6806a9e6(param_1,psVar4), iVar2 != 0)) break;
      sVar3 = *param_1;
      param_1 = param_1 + 1;
    }
    return 1;
  }
  return 1;
}

