// FUN_68159d28 @ 0x68159d28 (298 bytes)

void FUN_68159d28(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  undefined1 local_29;
  undefined1 local_28 [4];
  
  iVar2 = param_2 + -100;
  if (param_2 == 100) {
    iVar2 = 0;
    do {
      local_28[0] = (undefined1)iVar2;
      FUN_68148a60(local_28,&local_2c);
      FUN_68148a78(param_1 + iVar2,&local_2c);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x100);
  }
  else if (param_2 < 0x65) {
    iVar2 = 0;
    do {
      local_28[0] = (undefined1)iVar2;
      FUN_68148a60(local_28,&local_2c);
      local_29 = 0;
      local_2a = (byte)((param_2 * (uint)local_2a) / 100);
      local_2b = (byte)(((uint)local_2b * param_2) / 100);
      local_2c = (byte)(((uint)local_2c * param_2) / 100);
      FUN_68148a78(param_1 + iVar2,&local_2c);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x100);
  }
  else {
    iVar1 = 0;
    do {
      local_28[0] = (undefined1)iVar1;
      FUN_68148a60(local_28,&local_2c);
      local_2a = local_2a + (char)((iVar2 * (uint)(byte)~local_2a) / 100);
      local_29 = 0;
      local_2b = local_2b + (char)((iVar2 * (~(uint)local_2b & 0xff)) / 100);
      local_2c = local_2c + (char)((iVar2 * (~(uint)local_2c & 0xff)) / 100);
      FUN_68148a78(param_1 + iVar1,&local_2c);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x100);
  }
  return;
}

