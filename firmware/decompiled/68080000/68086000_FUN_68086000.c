// FUN_68086000 @ 0x68086000 (124 bytes)

void FUN_68086000(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1 + param_3 * 8;
  uVar2 = (uVar1 & 0x1ff) >> 3;
  *(uint *)(param_1 + 0x14) =
       *(int *)(param_1 + 0x14) + (param_3 >> 0x1d) + (uint)CARRY4(uVar1,param_3 * 8);
  if (uVar2 != 0) {
    uVar1 = 0x40 - uVar2;
    iVar3 = uVar2 + param_1 + 0x18;
    if (param_3 < uVar1) goto LAB_68086070;
    thunk_EXT_FUN_0000f64e(iVar3,param_2,uVar1);
    FUN_68145660(param_1,param_1 + 0x18);
    param_2 = param_2 + uVar1;
    param_3 = param_3 - uVar1;
  }
  if (0x3f < param_3) {
    iVar3 = param_2 + -0x40;
    do {
      param_2 = iVar3;
      iVar3 = param_2 + 0x40;
      thunk_EXT_FUN_0000f64e(param_1 + 0x18,iVar3,0x40);
      FUN_68145660(param_1,param_1 + 0x18);
      param_3 = param_3 - 0x40;
    } while (0x3f < param_3);
    param_2 = param_2 + 0x80;
  }
  iVar3 = param_1 + 0x18;
LAB_68086070:
  thunk_EXT_FUN_0000f64e(iVar3,param_2,param_3);
  return;
}

