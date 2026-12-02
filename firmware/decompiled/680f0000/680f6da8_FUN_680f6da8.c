// FUN_680f6da8 @ 0x680f6da8 (134 bytes)

void FUN_680f6da8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  FUN_680a01c8(auStack_30);
  uStack_24 = 0;
  uStack_2d = 5;
  puVar1 = (undefined4 *)thunk_FUN_6809e5d4(0x20);
  *(char *)puVar1 = (char)param_2;
  *(char *)((int)puVar1 + 1) = (char)((uint)param_2 >> 8);
  *(char *)((int)puVar1 + 3) = (char)((uint)param_3 >> 8);
  *(char *)((int)puVar1 + 2) = (char)param_3;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(5);
  *puVar2 = 0x2b;
  *(undefined4 *)(puVar2 + 1) = *puVar1;
  FUN_680a0140(auStack_30,puVar2,5,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_20,auStack_30);
  uStack_1f = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_20);
  FUN_680a86f0(&uStack_20);
  thunk_FUN_680a8768(puVar1);
  FUN_680a86f0(auStack_30);
  return;
}

