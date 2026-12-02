// FUN_68058ab4 @ 0x68058ab4 (46 bytes)

void FUN_68058ab4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_c;
  
  iStack_c = param_4;
  iVar1 = FUN_68058c3e(param_1,&iStack_c,param_3,param_4,param_3);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iStack_c + 0x58);
    *(int *)(iStack_c + 0x58) = iVar1 + 1;
    *(undefined4 *)(iStack_c + 0x54) = 0;
    FUN_6805989a(param_1,2);
    *(int *)(iStack_c + 0x58) = iVar1 + 2;
  }
  return;
}

