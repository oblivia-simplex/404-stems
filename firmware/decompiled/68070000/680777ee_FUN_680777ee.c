// FUN_680777ee @ 0x680777ee (60 bytes)

byte * FUN_680777ee(int param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = param_2;
  if (param_3 == 0xffffffff) {
    return (byte *)0x0;
  }
  while( true ) {
    if ((*pbVar2 & 1) == 0) {
      return (byte *)0x0;
    }
    if ((*(uint *)(pbVar2 + 0x1c) <= param_3) &&
       (param_3 <= (*(uint *)(pbVar2 + 0x1c) + *(int *)(pbVar2 + 0x14)) - 1)) break;
    pbVar1 = pbVar2 + 0x24;
    pbVar2 = *(byte **)pbVar1;
    if (*(byte **)pbVar1 == param_2) {
      return (byte *)0x0;
    }
  }
  *(uint *)(pbVar2 + 8) =
       (param_3 - *(int *)(pbVar2 + 0x1c) << *(sbyte *)(param_1 + 0x2e)) + *(int *)(pbVar2 + 4);
  return pbVar2;
}

