// FUN_67fd0b70 @ 0x67fd0b70 (94 bytes)

int FUN_67fd0b70(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 3;
  }
  if (*(byte *)((int)param_1 + 0x29) == param_2) {
    puVar4 = param_1 + 4;
    cVar1 = *(char *)((int)param_1 + 0x2a);
  }
  else {
    if (*(byte *)((int)param_1 + 0x61) != param_2) {
      return 1;
    }
    puVar4 = param_1 + 0x12;
    cVar1 = *(char *)((int)param_1 + 0x62);
  }
  if (cVar1 == '\x01') {
    return 2;
  }
  *(undefined1 *)((int)puVar4 + 0x1a) = 1;
  if (*(char *)(puVar4 + 6) != '\0') {
    puVar4[4] = param_3;
    puVar4[5] = param_4;
    return 0;
  }
  iVar2 = FUN_67fd83d0(*param_1);
  iVar3 = 0;
  if (iVar2 != 0) {
    *(undefined1 *)((int)puVar4 + 0x1a) = 0;
    iVar3 = iVar2;
  }
  return iVar3;
}

