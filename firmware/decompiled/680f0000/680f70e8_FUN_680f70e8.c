// FUN_680f70e8 @ 0x680f70e8 (116 bytes)

void FUN_680f70e8(undefined4 param_1,byte param_2)

{
  undefined1 *puVar1;
  undefined1 auStack_2c [3];
  undefined1 uStack_29;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  FUN_680a01c8(auStack_2c);
  uStack_20 = 0;
  uStack_29 = 5;
  puVar1 = (undefined1 *)thunk_FUN_6809e5d4(2);
  *puVar1 = 0x33;
  puVar1[1] = param_2 ^ 1;
  FUN_680a0140(auStack_2c,puVar1,2,0);
  thunk_FUN_680a8768(puVar1);
  FUN_680a00e8(&uStack_1c,auStack_2c);
  uStack_1b = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_1c);
  FUN_680a86f0(&uStack_1c);
  thunk_EXT_FUN_0000e668(0x8023d05d);
  FUN_680a86f0(auStack_2c);
  return;
}

