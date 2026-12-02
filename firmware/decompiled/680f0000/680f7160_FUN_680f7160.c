// FUN_680f7160 @ 0x680f7160 (166 bytes)

void FUN_680f7160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_38 [3];
  undefined1 local_35;
  undefined4 local_2c;
  undefined1 uStack_28;
  undefined1 local_27;
  
  FUN_680a01c8(auStack_38);
  local_2c = 0;
  local_35 = 5;
  puVar1 = (undefined4 *)thunk_FUN_6809e5d4(0x20);
  *(char *)puVar1 = (char)param_2;
  *(char *)((int)puVar1 + 1) = (char)((uint)param_2 >> 8);
  *(char *)((int)puVar1 + 3) = (char)((uint)param_3 >> 8);
  *(char *)((int)puVar1 + 5) = (char)((uint)param_4 >> 8);
  *(char *)((int)puVar1 + 7) = (char)((uint)param_5 >> 8);
  *(char *)((int)puVar1 + 2) = (char)param_3;
  *(char *)(puVar1 + 1) = (char)param_4;
  *(char *)((int)puVar1 + 6) = (char)param_5;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(9);
  *puVar2 = 0x39;
  *(undefined4 *)(puVar2 + 5) = puVar1[1];
  *(undefined4 *)(puVar2 + 1) = *puVar1;
  FUN_680a0140(auStack_38,puVar2,9,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_28,auStack_38);
  local_27 = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_28);
  FUN_680a86f0(&uStack_28);
  thunk_FUN_680a8768(puVar1);
  FUN_680a86f0(auStack_38);
  return;
}

