// FUN_680f6e30 @ 0x680f6e30 (148 bytes)

void FUN_680f6e30(undefined4 param_1,undefined4 param_2,byte param_3)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_30 [3];
  undefined1 local_2d;
  undefined4 local_24;
  undefined1 uStack_20;
  undefined1 local_1f;
  
  FUN_680a01c8(auStack_30);
  local_24 = 0;
  local_2d = 5;
  puVar1 = (undefined2 *)thunk_FUN_6809e5d4(0x20);
  *(char *)puVar1 = (char)param_2;
  *(char *)((int)puVar1 + 1) = (char)((uint)param_2 >> 8);
  *(byte *)(puVar1 + 1) = param_3 ^ 1;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(4);
  *puVar2 = 0x1f;
  *(undefined2 *)(puVar2 + 1) = *puVar1;
  puVar2[3] = *(undefined1 *)(puVar1 + 1);
  FUN_680a0140(auStack_30,puVar2,4,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_20,auStack_30);
  local_1f = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_20);
  FUN_680a86f0(&uStack_20);
  thunk_EXT_FUN_0000e668(0x8023d05d);
  thunk_FUN_680a8768(puVar1);
  FUN_680a86f0(auStack_30);
  return;
}

