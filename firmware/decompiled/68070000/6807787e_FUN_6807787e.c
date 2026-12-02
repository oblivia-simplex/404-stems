// FUN_6807787e @ 0x6807787e (148 bytes)

int FUN_6807787e(int param_1,byte *param_2)

{
  sbyte sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_24;
  
  iVar4 = 0;
  local_24 = 0;
  if (((param_2 != (byte *)0x0) && ((int)((uint)*param_2 << 0x1e) < 0)) &&
     (*(int *)(param_2 + 0x1c) != -1)) {
    uVar2 = *(uint *)(param_2 + 0xc);
    sVar1 = *(sbyte *)(param_1 + 0x2e);
    iVar3 = (uVar2 - *(int *)(param_2 + 4) >> sVar1) + *(int *)(param_2 + 0x1c);
    iVar5 = ((*(uint *)(param_2 + 0x10) >> sVar1) - (uVar2 >> sVar1)) + 1;
    iVar4 = FUN_67ff83ca(param_1,uVar2,iVar3,iVar5,&local_24);
    if (iVar4 == 0) {
      if (local_24 == iVar5) {
        if ((-1 < (int)((uint)*param_2 << 0x1d)) ||
           (iVar4 = FUN_6807da7e(param_1,uVar2,iVar3,iVar5), iVar4 == 0)) {
          FUN_68078512(param_2);
          return 0;
        }
      }
      else {
        iVar4 = 0x11;
      }
    }
    if ((*(char *)(param_1 + 0x2d) == '\x03') && ((*(ushort *)(param_1 + 0xaa0e8) & 1) != 0)) {
      *(ushort *)(param_1 + 0xaa0e8) = *(ushort *)(param_1 + 0xaa0e8) | 4;
    }
  }
  return iVar4;
}

