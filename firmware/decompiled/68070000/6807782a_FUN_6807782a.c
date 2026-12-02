// FUN_6807782a @ 0x6807782a (40 bytes)

byte * FUN_6807782a(undefined4 param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)*param_2;
  if (param_3 == 0) goto LAB_68077848;
  pbVar1 = *(byte **)(param_3 + 0x24);
  while( true ) {
    if ((byte *)*param_2 == pbVar1) {
      return (byte *)0x0;
    }
LAB_68077848:
    if ((*pbVar1 & 1) == 0) break;
    if (*(int *)(pbVar1 + 0x1c) != -1) {
      *(undefined4 *)(pbVar1 + 8) = *(undefined4 *)(pbVar1 + 4);
      return pbVar1;
    }
    pbVar1 = *(byte **)(pbVar1 + 0x24);
  }
  return (byte *)0x0;
}

