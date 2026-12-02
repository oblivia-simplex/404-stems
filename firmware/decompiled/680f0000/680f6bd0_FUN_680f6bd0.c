// FUN_680f6bd0 @ 0x680f6bd0 (136 bytes)

void FUN_680f6bd0(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_2c [3];
  undefined1 local_29;
  undefined4 local_20;
  undefined1 uStack_1c;
  undefined1 local_1b;
  
  FUN_680a01c8(auStack_2c);
  local_20 = 0;
  local_29 = 5;
  puVar2 = (undefined4 *)thunk_FUN_6809e5d4(0x20);
  *(char *)puVar2 = (char)param_2;
  uVar1 = (undefined1)(param_2 >> 7);
  *(undefined1 *)((int)puVar2 + 1) = uVar1;
  *(undefined1 *)((int)puVar2 + 2) = uVar1;
  *(undefined1 *)((int)puVar2 + 3) = uVar1;
  puVar3 = (undefined1 *)thunk_FUN_6809e5d4(5);
  *puVar3 = 0x11;
  *(undefined4 *)(puVar3 + 1) = *puVar2;
  FUN_680a0140(auStack_2c,puVar3,5,0);
  thunk_FUN_680a8768(puVar3);
  FUN_680a00e8(&uStack_1c,auStack_2c);
  local_1b = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_1c);
  FUN_680a86f0(&uStack_1c);
  thunk_EXT_FUN_0000e668(s_SmplDeleteDone__680f6c58);
  thunk_FUN_680a8768(puVar2);
  FUN_680a86f0(auStack_2c);
  return;
}

