// FUN_68094180 @ 0x68094180 (148 bytes)

void FUN_68094180(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_2c [3];
  undefined1 local_29;
  undefined4 local_20;
  undefined1 uStack_1c;
  undefined1 local_1b;
  
  FUN_680a01c8(auStack_2c);
  local_20 = 0;
  local_29 = 5;
  puVar1 = (undefined4 *)thunk_FUN_6809e5d4(0x20);
  *puVar1 = 0xffff0086;
  *(char *)(puVar1 + 1) = (char)param_2;
  *(char *)((int)puVar1 + 5) = (char)((uint)param_2 >> 8);
  *(char *)((int)puVar1 + 6) = (char)((uint)param_2 >> 0x10);
  *(char *)((int)puVar1 + 7) = (char)((uint)param_2 >> 0x18);
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(9);
  *puVar2 = 1;
  *(undefined4 *)(puVar2 + 5) = puVar1[1];
  *(undefined4 *)(puVar2 + 1) = *puVar1;
  FUN_680a0140(auStack_2c,puVar2,9,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_1c,auStack_2c);
  local_1b = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_1c);
  FUN_680a86f0(&uStack_1c);
  thunk_FUN_680a8768(puVar1);
  FUN_680a86f0(auStack_2c);
  return;
}

