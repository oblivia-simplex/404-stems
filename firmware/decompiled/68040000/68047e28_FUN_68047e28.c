// FUN_68047e28 @ 0x68047e28 (174 bytes)

undefined4 * FUN_68047e28(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_68093c90();
  *(undefined1 *)(param_1 + 0x69c) = 0;
  *(undefined1 *)(param_1 + 0x6a4) = 0;
  *param_1 = 0x8021d934;
  param_1[0xe] = 0x8021daa4;
  param_1[0x69b] = 0x8021dad0;
  param_1[0x68e] = 0x8021dac0;
  FUN_68091e10(0x82e009d4,param_1 + 0x68e);
  FUN_68091e10(0x82dffc8c,param_1 + 0x68e);
  FUN_68094880(param_1,0x3d);
  iVar1 = prj_get_param(0x82e2cd08,0,0);
  iVar2 = prj_get_param(0x82e2cd08,1,0);
  FUN_680a2b80(0x82e01144,0x8c,iVar2 + iVar1 * 0x10,0);
  uVar3 = prj_get_param(0x82e2cd08,0,0);
  FUN_680a2b80(0x82e01144,0x8b,uVar3,0);
  return param_1;
}

