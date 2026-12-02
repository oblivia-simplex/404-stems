// FUN_6806c850 @ 0x6806c850 (126 bytes)

int FUN_6806c850(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1[0x16];
  uVar2 = *param_1 >> (sbyte)param_1[0x21];
  if (uVar3 != uVar2) {
    param_1[0x16] = uVar2;
    iVar1 = FUN_6807dae6(param_1 + 2,uVar2,0,param_1 + 0x17,param_3,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_1[0x17] == 0xffffffff) && (param_2 != 0)) {
      iVar1 = FUN_6807dae6(param_1 + 2,uVar2,1,param_1 + 0x17,param_3,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (((param_1[0x17] != 0xffffffff) && (uVar3 != 0xffffffff)) &&
         (iVar1 = FUN_680754c0(param_1[1],param_1[0x17],*(undefined4 *)(param_1[1] + 0xc),0,0,0),
         iVar1 != 0)) {
        return iVar1;
      }
    }
  }
  *(ushort *)(param_1 + 0x18) = ((ushort)*param_1 & *(ushort *)((int)param_1 + 0x62)) << 5;
  return 0;
}

