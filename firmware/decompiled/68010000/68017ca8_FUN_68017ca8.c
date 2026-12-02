// FUN_68017ca8 @ 0x68017ca8 (66 bytes)

undefined4 FUN_68017ca8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_154 [320];
  
  iVar2 = 0;
  do {
    FUN_6809bb88(auStack_154,iVar2,0,param_1);
    uVar1 = FUN_680a4798(auStack_154);
    if (0x7fffffff < uVar1) {
      thunk_EXT_FUN_0000e668(0x8023d01a,auStack_154);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa0);
  return 0;
}

