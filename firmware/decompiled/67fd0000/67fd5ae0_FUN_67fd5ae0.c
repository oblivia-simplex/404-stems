// FUN_67fd5ae0 @ 0x67fd5ae0 (100 bytes)

undefined4 FUN_67fd5ae0(undefined4 param_1,int *param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  psVar1 = (short *)FUN_68074578();
  if (psVar1 == (short *)0x0) {
    return 0xffffff96;
  }
  if (-1 < (int)((uint)*(byte *)(*psVar1 * 0x10 + -0x7cac6b5c) << 0x1e)) {
    return 0xffffff95;
  }
  iVar2 = 0;
  iVar3 = *(int *)(&DAT_8353949c + *psVar1 * 0x10);
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 4);
    iVar2 = iVar2 + (uint)*(ushort *)(iVar3 + 10);
    if (iVar4 == 0) break;
    iVar3 = *(int *)(iVar4 + 4);
    iVar2 = iVar2 + (uint)*(ushort *)(iVar4 + 10);
    if (iVar3 == 0) break;
    iVar4 = *(int *)(iVar3 + 4);
    iVar2 = iVar2 + (uint)*(ushort *)(iVar3 + 10);
    if (iVar4 == 0) break;
    iVar2 = iVar2 + (uint)*(ushort *)(iVar4 + 10);
    iVar3 = *(int *)(iVar4 + 4);
  }
  *param_2 = iVar2;
  return 1;
}

