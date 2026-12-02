// FUN_68056418 @ 0x68056418 (142 bytes)

void FUN_68056418(undefined4 param_1,byte param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  byte *pbVar2;
  undefined1 auStack_34 [3];
  undefined1 uStack_31;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  FUN_680a01c8(auStack_34);
  uStack_31 = 5;
  uStack_28 = 0;
  puVar1 = (undefined2 *)thunk_FUN_6809e5d4(0x20);
  *(char *)puVar1 = (char)param_3;
  *(char *)((int)puVar1 + 1) = (char)((uint)param_3 >> 8);
  *(undefined1 *)(puVar1 + 1) = 0;
  pbVar2 = (byte *)thunk_FUN_6809e5d4(4);
  *pbVar2 = param_2 & 0x7f;
  *(undefined2 *)(pbVar2 + 1) = *puVar1;
  pbVar2[3] = *(byte *)(puVar1 + 1);
  FUN_680a0140(auStack_34,pbVar2,4,0);
  thunk_FUN_680a8768(pbVar2);
  FUN_680a00e8(&uStack_24,auStack_34);
  uStack_23 = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_24);
  FUN_680a86f0(&uStack_24);
  thunk_FUN_680a8768(puVar1);
  FUN_680a86f0(auStack_34);
  return;
}

