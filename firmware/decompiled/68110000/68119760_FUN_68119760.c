// FUN_68119760 @ 0x68119760 (112 bytes)

void FUN_68119760(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_20 [3];
  undefined1 uStack_1d;
  undefined4 uStack_14;
  
  uVar1 = func_0x680c0c48(0x82e0ebbc);
  FUN_680a01c8(auStack_20);
  uStack_14 = 0;
  uStack_1d = 5;
  puVar2 = (undefined4 *)thunk_FUN_6809e5d4(0x20);
  *puVar2 = uVar1;
  puVar3 = (undefined1 *)thunk_FUN_6809e5d4(5);
  *puVar3 = 0xb;
  *(undefined4 *)(puVar3 + 1) = *puVar2;
  FUN_680a0140(auStack_20,puVar3,5,0);
  thunk_FUN_680a8768(puVar3);
  FUN_680f6648(0x80249734,auStack_20);
  thunk_FUN_680a8768(puVar2);
  FUN_680a86f0(auStack_20);
  return;
}

