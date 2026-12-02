// FUN_67fb29de @ 0x67fb29de (114 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb29de(undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  *param_2 = *param_2 & param_4 | 0x300 | _DAT_67fb2b0c;
  func_0x67fb2ae4(0xfffffff4,1);
  func_0x67fb2ae4(0xfffffff5,1);
  func_0x67fb2ae4(0xfffffff6,1);
  func_0x67fb2ae4(0xfffffffb);
  func_0x67fb2ae4(0xfffffffc,9);
  func_0x67fb2ae4(0xfffffffe,0xf);
  func_0x67fb2ae4(0xffffffff);
  iVar1 = 0;
  do {
    func_0x67fb2ae4(iVar1,8);
    iVar1 = (int)(short)((short)iVar1 + 1);
  } while (iVar1 < 0x9d);
  *(uint *)(_DAT_67fb2b08 + 0x18) = *(uint *)(_DAT_67fb2b08 + 0x18) | 0x70000;
  return;
}

