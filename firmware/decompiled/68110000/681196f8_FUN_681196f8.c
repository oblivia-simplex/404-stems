// FUN_681196f8 @ 0x681196f8 (38 bytes)

void FUN_681196f8(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  uVar1 = func_0x680c0b88(0x82e0ebbc);
  FUN_680a01c8(auStack_30);
  uStack_24 = 0;
  uStack_2d = 5;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(2);
  *puVar2 = 5;
  puVar2[1] = uVar1;
  FUN_680a0140(auStack_30,puVar2,2,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_20,auStack_30);
  uStack_1f = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_20);
  FUN_680a86f0(&uStack_20);
  FUN_680a86f0(auStack_30);
  return;
}

