// FUN_67fdf858 @ 0x67fdf858 (152 bytes)

void FUN_67fdf858(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_2c [3];
  undefined1 local_29;
  undefined4 local_20;
  undefined1 uStack_1c;
  undefined1 local_1b;
  
  puVar2 = (undefined2 *)thunk_FUN_6809e5d4(0x92);
  uVar1 = FUN_680a6c50();
  *puVar2 = uVar1;
  thunk_EXT_FUN_0000f64e(puVar2 + 1,0x82e2cd30,0x90);
  FUN_680a01c8(auStack_2c);
  local_20 = 0;
  local_29 = 5;
  puVar3 = (undefined1 *)thunk_FUN_6809e5d4(0x93);
  *puVar3 = 0x7d;
  thunk_EXT_FUN_0000f64e(puVar3 + 1,puVar2,0x92);
  FUN_680a0140(auStack_2c,puVar3,0x93,0);
  thunk_FUN_680a8768(puVar3);
  FUN_680a00e8(&uStack_1c,auStack_2c);
  local_1b = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_1c);
  FUN_680a86f0(&uStack_1c);
  FUN_680a86f0(auStack_2c);
  thunk_FUN_680a8768(puVar2);
  return;
}

