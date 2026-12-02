// FUN_67fabde2 @ 0x67fabde2 (216 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fabde2(int param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  FUN_67fb3e4c(param_1,param_2,0x54);
  *(undefined4 *)(param_1 + 0x54) = param_4;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
                    /* "sda" */
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_67fb3fdc(param_1 + 0x6c,s_sda_67fac0a8,8);
  *(char *)(param_1 + 0x6e) = param_3 + 'a';
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(char *)(param_1 + 0x88) = param_3;
  *(undefined1 *)(param_1 + 0x89) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffc;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  FUN_67fab634(param_1);
  FUN_67fb3f8e(param_1 + 0x314,0x14);
  uVar1 = func_0x67fb4936(*(int *)(param_1 + 0x34) * 0x200 + 0x1ff);
  if (uVar1 == 0) {
    uVar5 = 0xffffffdf;
    FUN_67fb277e(1,_DAT_67fac0a4,0,1,1,0xffffffdf,1,0x352,0x67fac0a0,param_1 + 0x6c);
  }
  else {
    if (*(char *)(param_1 + 0x3a) == '\0') {
      uVar2 = 4;
    }
    else {
      uVar2 = 0x20;
    }
    *(uint *)(param_1 + 0x74) = uVar2;
    iVar3 = uVar1 - uVar2 * (uVar1 / uVar2);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = uVar2 - iVar3;
    }
    *(uint *)(param_1 + 0x7c) = uVar1;
    *(uint *)(param_1 + 0x80) = iVar4 + uVar1;
    if (*(char *)(param_1 + 0x3a) == '\0') {
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    else {
      *(uint *)(param_1 + 0x84) = iVar4 + uVar1;
    }
  }
  return uVar5;
}

