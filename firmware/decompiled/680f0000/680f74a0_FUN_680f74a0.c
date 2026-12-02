// FUN_680f74a0 @ 0x680f74a0 (106 bytes)

void FUN_680f74a0(undefined4 param_1,byte param_2,byte param_3)

{
  byte *pbVar1;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  FUN_680a01c8(auStack_30);
  uStack_24 = 0;
  uStack_2d = 5;
  pbVar1 = (byte *)thunk_FUN_6809e5d4(2);
  *pbVar1 = param_2 & 0x7f;
  pbVar1[1] = param_3;
  FUN_680a0140(auStack_30,pbVar1,2,0);
  thunk_FUN_680a8768(pbVar1);
  FUN_680a00e8(&uStack_20,auStack_30);
  uStack_1f = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_20);
  FUN_680a86f0(&uStack_20);
  FUN_680a86f0(auStack_30);
  return;
}

