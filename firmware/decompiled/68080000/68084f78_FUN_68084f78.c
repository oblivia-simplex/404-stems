// FUN_68084f78 @ 0x68084f78 (88 bytes)

int FUN_68084f78(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  undefined4 local_14;
  
  psVar3 = (short *)FUN_68074578();
  if (psVar3 == (short *)0x0) {
    return -0x6a;
  }
  iVar1 = *psVar3 * 0x10;
  sVar2 = -0x6b;
  if ((int)((uint)*(byte *)(iVar1 + -0x7cac6b5c) << 0x1e) < 0) {
    if (*(int *)(&DAT_8353949c + iVar1) == 0) {
      return -1;
    }
    local_14 = *param_2;
    sVar2 = FUN_67fdb100(&DAT_83539498 + iVar1,psVar3,&local_14,0);
    *param_2 = local_14;
  }
  return (int)sVar2;
}

