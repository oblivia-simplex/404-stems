// FUN_68093bf0 @ 0x68093bf0 (160 bytes)

void FUN_68093bf0(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_34 [3];
  undefined1 local_31;
  undefined4 local_28;
  undefined1 uStack_24;
  undefined1 local_23;
  
  if (DAT_8300ad48 != '\0') {
    FUN_680a01c8(auStack_34);
    local_31 = 5;
    local_28 = 0;
    puVar1 = (undefined2 *)thunk_FUN_6809e5d4(0x20);
    *(char *)puVar1 = (char)param_2;
    *(char *)((int)puVar1 + 1) = (char)((uint)param_2 >> 8);
    *(undefined1 *)(puVar1 + 1) = 100;
    puVar2 = (undefined1 *)thunk_FUN_6809e5d4(4);
    *puVar2 = 0xf;
    *(undefined2 *)(puVar2 + 1) = *puVar1;
    puVar2[3] = *(undefined1 *)(puVar1 + 1);
    FUN_680a0140(auStack_34,puVar2,4,0);
    thunk_FUN_680a8768(puVar2);
    FUN_680a00e8(&uStack_24,auStack_34);
    local_23 = 0xe0;
    FUN_680a0100(0x80d4c5b0,&uStack_24);
    FUN_680a86f0(&uStack_24);
    DAT_8300ad48 = '\0';
    thunk_FUN_680a8768(puVar1);
    FUN_680a86f0(auStack_34);
  }
  return;
}

