// FUN_68058ae2 @ 0x68058ae2 (34 bytes)

void FUN_68058ae2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_c;
  
  iStack_c = param_4;
  iVar1 = FUN_68058c3e(param_1,&iStack_c,param_3,param_4,param_3);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iStack_c + 0x58);
    *(undefined4 *)(iStack_c + 0x54) = 1;
    *(int *)(iStack_c + 0x58) = iVar1 + 1;
    *(int *)(iStack_c + 0x58) = iVar1 + 2;
  }
  return;
}

