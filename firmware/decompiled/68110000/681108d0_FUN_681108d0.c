// FUN_681108d0 @ 0x681108d0 (162 bytes)

undefined4 * FUN_681108d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_68088520();
  puVar1 = param_1 + 0x27;
  *puVar1 = 0x80226ed0;
  *(undefined2 *)((int)param_1 + 0xb5) = 0x101;
  *(undefined2 *)(param_1 + 0x38) = 1;
  param_1[0x2a] = 2;
  *param_1 = 0x80226e38;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  FUN_68091e10(0x82e009d4,puVar1);
  FUN_68091e10(0x82dffc8c,puVar1);
  uVar2 = FUN_6809fad0(0x82dfeed0,0x22,0xffffffff);
  param_1[0x2f] = uVar2;
  iVar3 = FUN_6809ef98(0x82e01144,0x25,0);
  if (iVar3 == 0) {
    param_1[0x2f] = 0xffffffff;
  }
  uVar2 = FUN_6808a8b0(0x82e0e980);
  param_1[0x30] = uVar2;
  param_1[0x31] = 0;
  return param_1;
}

