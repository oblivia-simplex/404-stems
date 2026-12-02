// FUN_6806bcd2 @ 0x6806bcd2 (146 bytes)

int FUN_6806bcd2(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar1 = (uint)*(ushort *)(param_1 + 0xaa0e8);
  if (param_2 == 1) {
    if (uVar1 << 0x1f == 0) {
      if ((-1 < (int)(uVar1 << 0x10)) && (iVar3 = FUN_68060ade(param_1,1,0), iVar3 != 0)) {
        return iVar3;
      }
      *(ushort *)(param_1 + 0xaa0e8) = *(ushort *)(param_1 + 0xaa0e8) | 1;
    }
    iVar3 = 0;
    *(int *)(param_1 + 0xaa0ec) = *(int *)(param_1 + 0xaa0ec) + 1;
  }
  else if (uVar1 << 0x1f != 0) {
    if (((int)(uVar1 << 0x1e) < 0) && ((int)(uVar1 << 0x1d) < 0)) {
      *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | 2;
      *(ushort *)(param_1 + 0xaa0e8) = *(ushort *)(param_1 + 0xaa0e8) | 0x8000;
    }
    iVar2 = *(int *)(param_1 + 0xaa0ec) + -1;
    *(int *)(param_1 + 0xaa0ec) = iVar2;
    if (iVar2 == 0) {
      uVar1 = (uint)*(ushort *)(param_1 + 0xaa0e8);
      if (((-1 < (int)(uVar1 << 0x1e)) || (-1 < (int)(uVar1 << 0x1d))) &&
         (-1 < (int)(uVar1 << 0x10))) {
        iVar3 = FUN_68060ade(param_1,0);
      }
      *(ushort *)(param_1 + 0xaa0e8) = *(ushort *)(param_1 + 0xaa0e8) & 0x8000;
    }
  }
  return iVar3;
}

