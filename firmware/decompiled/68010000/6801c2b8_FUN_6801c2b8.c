// FUN_6801c2b8 @ 0x6801c2b8 (254 bytes)

int FUN_6801c2b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [255];
  undefined1 auStack_119 [255];
  char cStack_1a;
  
  iVar1 = 0;
  if (param_1 != 0 && param_4 != 0) {
    iVar1 = FUN_68012940();
    if (iVar1 == 2) {
      iVar1 = FUN_68028828(param_1,param_2,param_3,&uStack_220);
      if (iVar1 == 0) {
        return -1;
      }
      iVar1 = FUN_680d5dc0(0x82e02998,uStack_220,uStack_21c,param_5);
      FUN_680a4698(uStack_21c);
      FUN_680a4698(uStack_220);
      if (-1 < iVar1) goto LAB_6801c364;
      FUN_680a4798(auStack_218);
    }
    else {
      if (iVar1 != 1) {
        return 0;
      }
      iVar1 = FUN_68028828(param_1,param_2,param_3,&uStack_220);
      if (iVar1 == 0) {
        return -1;
      }
      iVar1 = FUN_680d6ab0(0x82e02e20,uStack_220,uStack_21c,param_5);
      FUN_680a4698(uStack_21c);
      FUN_680a4698(uStack_220);
      if (-1 < iVar1) {
LAB_6801c364:
        FUN_680a4798(auStack_119);
        return iVar1;
      }
      FUN_680a4798(auStack_218);
    }
    if (cStack_1a != '\0') {
      thunk_FUN_67fd5b90(auStack_119,auStack_218);
      return iVar1;
    }
  }
  return iVar1;
}

