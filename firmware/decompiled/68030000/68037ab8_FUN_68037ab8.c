// FUN_68037ab8 @ 0x68037ab8 (200 bytes)

undefined4 FUN_68037ab8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_1c;
  int iStack_18;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    FUN_68091af0(param_1,param_2,param_3);
    return 1;
  }
  if (param_2 == 3) {
    iVar1 = FUN_6809f9e0(0x2a);
    uVar5 = 0x94;
    if (iVar1 != 0) {
      uVar5 = 0x9a;
    }
  }
  else if (param_2 == 2) {
    iVar1 = FUN_6809f9e0(0x2a);
    uVar5 = 0x93;
    if (iVar1 != 0) {
      uVar5 = 0x99;
    }
  }
  else {
    if (param_2 != 1) {
      return 1;
    }
    iVar1 = FUN_6809f9e0(0x2a);
    uVar5 = 0x92;
    if (iVar1 != 0) {
      uVar5 = 0x98;
    }
  }
  FUN_68087240(0x82e01144,uVar5,&iStack_18,&local_1c,0);
  param_3 = param_3 * ((local_1c - iStack_18) + 1);
  FUN_680a2b80(0x82e01144,uVar5,
               iStack_18 + ((int)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x19)) >> 7),0xffffffff);
  uVar2 = FUN_6809ef98(0x82e01144,0x5e,0);
  uVar3 = FUN_6809ef98(0x82e01144,0x60,0);
  uVar4 = FUN_6809ef98(0x82e01144,uVar5,0xffffffff);
  FUN_680122c0(uVar5,uVar4,uVar2,uVar3);
  return 1;
}

