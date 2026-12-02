// FUN_6805e948 @ 0x6805e948 (92 bytes)

byte * FUN_6805e948(undefined4 param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)0x0;
  if ((param_3 != 0xffffffff) && (pbVar2 = (byte *)0x0, (*param_2 & 1) != 0)) {
    if ((param_3 < *(uint *)(param_2 + 0x18)) ||
       (pbVar2 = param_2, (*(uint *)(param_2 + 0x18) + *(int *)(param_2 + 0x14)) - 1 < param_3)) {
      pbVar3 = *(byte **)(param_2 + 0x1c);
      while( true ) {
        if (pbVar3 == param_2) {
          return (byte *)0x0;
        }
        pbVar2 = (byte *)0x0;
        if ((*pbVar3 & 1) == 0) break;
        if ((*(uint *)(pbVar3 + 0x18) <= param_3) &&
           (pbVar2 = pbVar3, param_3 <= (*(uint *)(pbVar3 + 0x18) + *(int *)(pbVar3 + 0x14)) - 1))
        goto LAB_6805e984;
        pbVar3 = *(byte **)(pbVar3 + 0x1c);
      }
    }
    else {
LAB_6805e984:
      uVar1 = FUN_6805dd30(param_1);
      *(uint *)(pbVar2 + 8) =
           (param_3 - *(int *)(pbVar2 + 0x18) << (uVar1 & 0xff)) + *(int *)(pbVar2 + 4);
    }
  }
  return pbVar2;
}

