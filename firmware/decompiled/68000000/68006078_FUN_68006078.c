// FUN_68006078 @ 0x68006078 (40 bytes)

undefined4 FUN_68006078(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_2 + 0x1a) == '\x02') {
    return 6;
  }
  bVar1 = *(byte *)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 8);
  iVar2 = FUN_67ffd710(*(undefined4 *)(*(int *)(param_2 + 0x14) + 8),
                       *(undefined1 *)(*(int *)(param_2 + 0x14) + 0x10));
  *param_3 = iVar3 - iVar2 * (uint)bVar1;
  return 0;
}

