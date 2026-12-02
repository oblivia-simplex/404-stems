// FUN_680d3918 @ 0x680d3918 (22 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d3918(int param_1,char *param_2)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  byte bVar3;
  ushort uVar4;
  
  if (*param_2 != -0x7e) {
    return;
  }
  switch(param_2[1]) {
  case '\0':
    uVar4 = *(byte *)(param_1 + 8) ^ 1;
    *(char *)(param_1 + 8) = (char)uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 0;
    break;
  case '\x01':
    uVar4 = *(byte *)(param_1 + 0x15) ^ 1;
    *(char *)(param_1 + 0x15) = (char)uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 9;
    break;
  case '\x02':
    uVar4 = *(byte *)(param_1 + 9) ^ 1;
    *(char *)(param_1 + 9) = (char)uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 1;
    break;
  case '\x03':
    uVar4 = *(byte *)(param_1 + 10) ^ 1;
    *(char *)(param_1 + 10) = (char)uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 2;
    break;
  case '\x04':
    uVar4 = *(byte *)(param_1 + 0x16) ^ 1;
    *(char *)(param_1 + 0x16) = (char)uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 10;
    break;
  case '\x05':
    bVar3 = *(byte *)(param_1 + 0xc) ^ 1;
    *(byte *)(param_1 + 0xc) = bVar3;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    *(undefined1 *)(puVar2 + 1) = 4;
    goto FUN_680a88f8;
  case '\x06':
    uVar4 = *(byte *)(param_1 + 0xd) ^ 1;
    *(char *)(param_1 + 0xd) = (char)uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 5;
    break;
  case '\a':
    uVar4 = *(byte *)(param_1 + 0xe) ^ 1;
    *(char *)(param_1 + 0xe) = (char)uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 6;
    break;
  case '\b':
    uVar4 = *(short *)(param_1 + 0x10) + 1;
    if (3 < (short)uVar4) {
      uVar4 = 0;
    }
    *(ushort *)(param_1 + 0x10) = uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 7;
    break;
  case '\t':
    uVar4 = *(byte *)(param_1 + 0x14) ^ 1;
    *(char *)(param_1 + 0x14) = (char)uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 8;
    break;
  case '\n':
    uVar4 = *(byte *)(param_1 + 0x17) ^ 1;
    *(char *)(param_1 + 0x17) = (char)uVar4;
    puVar2 = (undefined2 *)FUN_680a88b8(4);
    *puVar2 = 0xfe01;
    uVar1 = 0xb;
    break;
  default:
    return;
  }
  bVar3 = (byte)uVar4;
  *(undefined1 *)(puVar2 + 1) = uVar1;
FUN_680a88f8:
  *(byte *)((int)puVar2 + 3) = bVar3;
  FUN_6809eeb0(puVar2,4);
  if (-1 < _DAT_80245824) {
    thunk_EXT_FUN_00002008(_DAT_80245824,puVar2 + -2);
    return;
  }
  return;
}

