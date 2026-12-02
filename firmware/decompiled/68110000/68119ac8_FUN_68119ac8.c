// FUN_68119ac8 @ 0x68119ac8 (24 bytes)

void FUN_68119ac8(void)

{
  undefined1 *puVar1;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  func_0x68010ec8();
  FUN_680a01c8(auStack_30);
  uStack_2d = 5;
  uStack_24 = 0;
  puVar1 = (undefined1 *)thunk_FUN_6809e5d4(2);
  *puVar1 = 0x17;
  puVar1[1] = 0;
  FUN_680a0140(auStack_30,puVar1,2,0);
  thunk_FUN_680a8768(puVar1);
  FUN_680a00e8(&uStack_20,auStack_30);
  uStack_1f = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_20);
  FUN_680a86f0(&uStack_20);
  FUN_680a86f0(auStack_30);
  return;
}

