// FUN_680060a0 @ 0x680060a0 (38 bytes)

undefined4 FUN_680060a0(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_2 + 0x19) != '\0') {
    bVar1 = *(byte *)(param_2 + 0x18);
    iVar3 = *(int *)(param_2 + 0xc);
    iVar2 = FUN_67ffd710(*(undefined4 *)(*(int *)(param_2 + 0x10) + 8),
                         *(undefined1 *)(*(int *)(param_2 + 0x10) + 0x10));
    *param_3 = iVar3 - iVar2 * (uint)bVar1;
    return 0;
  }
  return 6;
}

