// FUN_68027e76 @ 0x68027e76 (44 bytes)

void FUN_68027e76(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = thunk_EXT_FUN_0000ed94(*(undefined4 *)(param_2 + 4));
  FUN_6809ba28(iVar1 * 0x1000 + 0x60000000,0x100);
  FUN_67fe0770(0x402a8000,iVar1 << 0xc);
  return;
}

