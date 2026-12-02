// FUN_680f6710 @ 0x680f6710 (110 bytes)

void FUN_680f6710(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_2c [3];
  undefined1 uStack_29;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  uVar1 = uRam80591803;
  FUN_680a01c8(auStack_2c);
  uStack_20 = 0;
  uStack_29 = 5;
  puVar2 = (undefined1 *)thunk_FUN_6809e5d4(2);
  *puVar2 = 3;
  puVar2[1] = uVar1;
  FUN_680a0140(auStack_2c,puVar2,2,0);
  thunk_FUN_680a8768(puVar2);
  FUN_680a00e8(&uStack_1c,auStack_2c);
  uStack_1b = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_1c);
  FUN_680a86f0(&uStack_1c);
  FUN_680a86f0(auStack_2c);
  return;
}

