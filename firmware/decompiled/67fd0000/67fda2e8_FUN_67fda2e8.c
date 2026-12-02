// FUN_67fda2e8 @ 0x67fda2e8 (110 bytes)

undefined4 FUN_67fda2e8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return 3;
  }
  if (param_2 == 0 || param_3 == (undefined4 *)0x0) {
    return 4;
  }
  uVar2 = *(byte *)(param_2 + 2) & 0xf;
  if (3 < uVar2) {
    return 4;
  }
  uVar4 = param_3[1];
  iVar1 = param_1 + (uVar2 << 1 | (uint)(*(byte *)(param_2 + 2) >> 7)) * 0xc;
  *(undefined4 *)(iVar1 + 0x14) = *param_3;
  iVar3 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x18) = uVar4;
  *(undefined1 *)(iVar1 + 0x1c) = 0;
  if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x67fda34c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(iVar3 + 0x14))(*(undefined4 *)(param_1 + 8),2,param_2);
    return uVar4;
  }
  return 6;
}

