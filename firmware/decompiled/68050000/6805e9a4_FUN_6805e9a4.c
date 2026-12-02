// FUN_6805e9a4 @ 0x6805e9a4 (46 bytes)

byte * FUN_6805e9a4(undefined4 param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar3 = (byte *)*param_2;
  pbVar2 = pbVar3;
  if ((param_3 == 0) ||
     (pbVar2 = *(byte **)(param_3 + 0x1c), bVar4 = pbVar3 != pbVar2, pbVar3 = pbVar2, bVar4)) {
    do {
      if ((*pbVar3 & 1) == 0) {
        return (byte *)0x0;
      }
      if (*(int *)(pbVar3 + 0x18) != -1) {
        *(undefined4 *)(pbVar3 + 8) = *(undefined4 *)(pbVar3 + 4);
        return pbVar3;
      }
      pbVar1 = pbVar3 + 0x1c;
      pbVar3 = *(byte **)pbVar1;
    } while (*(byte **)pbVar1 != pbVar2);
  }
  return (byte *)0x0;
}

