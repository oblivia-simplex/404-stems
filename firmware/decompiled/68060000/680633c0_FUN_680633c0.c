// FUN_680633c0 @ 0x680633c0 (122 bytes)

undefined4 FUN_680633c0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x214);
  *param_2 = *(undefined4 *)(param_1 + 0x210);
  param_2[1] = uVar3;
  cVar1 = *(char *)(param_1 + 0x208);
  *(char *)((int)param_2 + 0x1d) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param_2 + 0x1d) = 0x40;
  }
  *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(param_1 + 0x226);
  *(undefined2 *)((int)param_2 + 0x12) = *(undefined2 *)(param_1 + 0x228);
  if (*(char *)(*(int *)(param_1 + 0x22c) + 0x2d) == '\x03') {
    *(ushort *)(param_2 + 4) = (ushort)*(byte *)(param_1 + 0x225);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 0x220);
    *(undefined1 *)(param_2 + 7) = *(undefined1 *)(param_1 + 0x21e);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x22a);
    uVar2 = *(undefined1 *)(param_1 + 0x224);
  }
  else {
    *(undefined2 *)(param_2 + 4) = 0xffff;
    *(undefined2 *)(param_2 + 2) = 0xffff;
    uVar2 = 0;
    *(undefined1 *)(param_2 + 7) = 0;
    *(undefined1 *)(param_2 + 5) = 0;
  }
  *(undefined1 *)(param_2 + 3) = uVar2;
  *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(param_1 + 0x222);
  *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(param_1 + 0x21a);
  *(undefined2 *)(param_2 + 6) = *(undefined2 *)(param_1 + 0x21c);
  *(ushort *)((int)param_2 + 0x1a) = (ushort)*(byte *)(param_1 + 0x218);
  return 0;
}

