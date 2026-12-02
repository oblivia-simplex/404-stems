// thunk_FUN_68094ba0 @ 0x68006128 (4 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_68094ba0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uVar4 = param_1 - 0x41;
  if (2 < (uVar4 & 0xff)) {
    return -1;
  }
  iVar3 = (int)(char)uVar4;
  FUN_67fff8c0(param_1,0);
  iVar1 = FUN_67ffa4fc(param_1);
  if (iVar1 == 0) {
    if (1 < uVar4) {
      return -1;
    }
    iVar1 = FUN_680743a4(*(undefined4 *)(iVar3 * 4 + -0x7fa6e754));
    if (iVar1 == 0) {
      pcVar2 = s_SP404mkII_Internal_Drive_68094cb8;
      if (param_1 == 0x41) {
        pcVar2 = s_SP404mkII_68094cac;
      }
      uStack_6c = *(undefined4 *)(iVar3 * 4 + -0x7fa6e75c);
      uStack_70 = 0x8022d4b8;
      uStack_68 = 0x80c00ac0;
      uStack_64 = 0x80c02fe0;
      uVar4 = FUN_681406a8(&uStack_70,param_1 != 0x41,pcVar2);
      iVar1 = FUN_68074392(*(undefined4 *)(iVar3 * 4 + -0x7fa6e75c),0,iVar3 * 4 + -0x7fa6e754);
      uVar4 = uVar4 ^ 1 | (uint)(iVar1 != 0);
      goto LAB_68094bdc;
    }
  }
  uVar4 = 1;
LAB_68094bdc:
  _DAT_8300bf4c = iVar3 * 0xc + -0x7fa6e730;
  *(undefined4 *)(iVar3 * 0xc + -0x7fa6e730) = *(undefined4 *)(iVar3 * 4 + -0x7fa6e754);
  *(char *)(iVar3 * 0xc + -0x7fa6e728) = (char)param_1;
  _DAT_8300bf50 = 0;
  iVar1 = FUN_67ffa4c0();
  uVar4 = uVar4 | iVar1 != 0;
  if (param_1 == 0x42) {
    iVar1 = FUN_68006860();
    uVar4 = uVar4 | iVar1 != 0;
  }
  FUN_67fff7f0(param_1,0,10);
  return -uVar4;
}

