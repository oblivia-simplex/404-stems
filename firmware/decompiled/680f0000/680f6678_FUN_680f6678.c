// FUN_680f6678 @ 0x680f6678 (146 bytes)

void FUN_680f6678(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  uVar1 = FUN_6809b198(0x82e0ebbc);
  FUN_680a01c8(auStack_30);
  uStack_24 = 0;
  uStack_2d = 5;
  puVar2 = (undefined4 *)thunk_FUN_6809e5d4(0x20);
  *(char *)puVar2 = (char)param_2;
  *(char *)((int)puVar2 + 1) = (char)((uint)param_2 >> 8);
  *(char *)((int)puVar2 + 3) = (char)((ushort)uVar1 >> 8);
  *(char *)((int)puVar2 + 2) = (char)uVar1;
  puVar3 = (undefined1 *)thunk_FUN_6809e5d4(5);
  *puVar3 = 7;
  *(undefined4 *)(puVar3 + 1) = *puVar2;
  FUN_680a0140(auStack_30,puVar3,5,0);
  thunk_FUN_680a8768(puVar3);
  FUN_680a00e8(&uStack_20,auStack_30);
  uStack_1f = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_20);
  FUN_680a86f0(&uStack_20);
  thunk_FUN_680a8768(puVar2);
  FUN_680a86f0(auStack_30);
  return;
}

