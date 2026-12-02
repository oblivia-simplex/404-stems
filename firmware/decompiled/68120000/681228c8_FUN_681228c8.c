// FUN_681228c8 @ 0x681228c8 (150 bytes)

undefined4 FUN_681228c8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_18;
  int iStack_14;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    FUN_68091af0(param_1,param_2,param_3);
    return 1;
  }
  if (param_2 == 3) {
    iVar1 = FUN_6809f9e0(0x2a);
    uVar2 = 0x7d;
    if (iVar1 != 0) {
      uVar2 = 0x80;
    }
  }
  else if (param_2 == 2) {
    iVar1 = FUN_6809f9e0(0x2a);
    uVar2 = 0x7c;
    if (iVar1 != 0) {
      uVar2 = 0x7f;
    }
  }
  else {
    if (param_2 != 1) {
      return 1;
    }
    iVar1 = FUN_6809f9e0(0x2a);
    uVar2 = 0x7b;
    if (iVar1 != 0) {
      uVar2 = 0x7e;
    }
  }
  FUN_68087240(0x82e01144,uVar2,&iStack_14,&iStack_18,0);
  param_3 = param_3 * ((iStack_18 - iStack_14) + 1);
  FUN_680a2b80(0x82e01144,uVar2,
               iStack_14 + ((int)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x19)) >> 7),0);
  return 1;
}

