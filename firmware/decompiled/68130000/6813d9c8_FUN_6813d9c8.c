// FUN_6813d9c8 @ 0x6813d9c8 (158 bytes)

undefined4 FUN_6813d9c8(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = FUN_68084a40();
  if (iVar1 == 0) {
    if (param_2 == 0x23) {
      iVar1 = *(int *)(param_1 + 0x2c);
      uRam80b5f3ac = (uint)(uRam80b5f3ac == 0);
      puVar2 = (undefined2 *)FUN_680a88b8(4);
      *puVar2 = 0xfe01;
      *(undefined1 *)(puVar2 + 1) = 0;
      *(bool *)((int)puVar2 + 3) = iVar1 == 0;
      FUN_6809eeb0(puVar2,4);
      FUN_680a88f8(puVar2);
      thunk_EXT_FUN_0000408c(500);
      *(undefined4 *)(param_1 + 0x30) = 4;
      return 1;
    }
    if (param_2 == 0x40 || param_2 == 0x24) {
      if (uRam80b5f3ac == 0) {
        uRam80b5f3ac = 1;
        return 1;
      }
      goto code_r0x6813da24;
    }
  }
  else {
    switch(param_2) {
    case 0x23:
    case 0x3f:
      FUN_68084a48(param_1);
      break;
    case 0x24:
    case 0x40:
code_r0x6813da24:
      FUN_68084ae0(param_1);
      return 1;
    }
  }
  return 1;
}

