// FUN_68119960 @ 0x68119960 (38 bytes)

void FUN_68119960(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_34 [3];
  undefined1 uStack_31;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  FUN_680ebd60(0x82e024f4,param_3);
  FUN_680a01c8(auStack_34);
  uStack_31 = 5;
  uStack_28 = 0;
  puVar1 = (undefined2 *)thunk_FUN_6809e5d4(0x20);
  *(char *)puVar1 = (char)param_2;
  *(char *)((int)puVar1 + 1) = (char)((ushort)param_2 >> 8);
  *(undefined1 *)(puVar1 + 1) = 0;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(4);
  *puVar2 = 0xf;
  *(undefined2 *)(puVar2 + 1) = *puVar1;
  puVar2[3] = *(undefined1 *)(puVar1 + 1);
  FUN_680a0140(auStack_34,puVar2,4,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_24,auStack_34);
  uStack_23 = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_24);
  FUN_680a86f0(&uStack_24);
  thunk_FUN_680a8768(puVar1);
  FUN_680a86f0(auStack_34);
  return;
}

