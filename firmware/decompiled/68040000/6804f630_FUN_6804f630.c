// FUN_6804f630 @ 0x6804f630 (90 bytes)

undefined4 FUN_6804f630(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    FUN_68091af0(param_1,param_2,param_3);
    return 1;
  }
  if (param_2 == 3) {
    uVar2 = 0x78;
  }
  else if (param_2 == 2) {
    uVar2 = 0x77;
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    uVar2 = 0x76;
  }
  FUN_680a2b80(0x82e01144,uVar2,param_3,0);
  return 1;
}

