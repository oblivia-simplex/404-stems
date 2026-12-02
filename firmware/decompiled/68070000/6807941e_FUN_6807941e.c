// FUN_6807941e @ 0x6807941e (148 bytes)

int FUN_6807941e(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 != 8)) {
    iVar3 = 10;
  }
  else {
    iVar3 = FUN_680793c4();
    if ((iVar3 != 0x2b) && (iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    if ((*(uint *)(param_1 + 0xaa13c) & 1) == 0) {
      param_2[1] = 1;
    }
    else {
      if (-1 < (int)(*(uint *)(param_1 + 0xaa13c) << 0x1e)) {
        param_2[1] = 2;
      }
      if ((int)((uint)*(ushort *)(param_1 + 0xaa088) << 0x17) < 0) {
        param_2[1] = param_2[1] | 4;
      }
      if (*(int *)(param_1 + 0xaa144) != *(int *)(param_1 + 0xc)) {
        param_2[1] = param_2[1] | 8;
      }
      if (*(int *)(param_1 + 0xaa080) << 0xc < 0) {
        param_2[1] = param_2[1] | 0x10;
      }
      iVar1 = func_0x6807806a(param_1);
      uVar2 = param_2[1];
      if (iVar1 == 0) {
        uVar2 = uVar2 | 0x20;
        param_2[1] = uVar2;
      }
      if (uVar2 == 0) {
        return 0;
      }
    }
    *param_2 = 0xffffffff;
  }
  return iVar3;
}

