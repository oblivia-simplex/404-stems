// FUN_6802e36e @ 0x6802e36e (122 bytes)

void FUN_6802e36e(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = *param_1;
  bVar2 = param_1[1];
  bVar1 = param_1[2];
  if (param_2 < 0x65) {
    bVar1 = (byte)((param_2 * (uint)bVar1) / 100);
    bVar2 = (byte)(((uint)bVar2 * param_2) / 100);
    bVar3 = (byte)(((uint)bVar3 * param_2) / 100);
  }
  else {
    param_2 = param_2 + -100;
    bVar1 = bVar1 + (char)((param_2 * (bVar1 ^ 0xff)) / 100);
    bVar2 = bVar2 + (char)((param_2 * (bVar2 ^ 0xff)) / 100);
    bVar3 = bVar3 + (char)(((bVar3 ^ 0xff) * param_2) / 100);
  }
  param_1[3] = 0;
  param_1[2] = bVar1;
  param_1[1] = bVar2;
  *param_1 = bVar3;
  return;
}

