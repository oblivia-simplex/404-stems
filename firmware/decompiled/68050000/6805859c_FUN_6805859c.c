// FUN_6805859c @ 0x6805859c (42 bytes)

undefined4 FUN_6805859c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  
  if (((param_1 & 0xff) < 4) && ((param_1 & 0xff00) == 0x300)) {
    uStack_10 = param_4;
    uVar1 = FUN_68058b82(param_1);
    uVar1 = FUN_68058404(param_1,uVar1,&uStack_10);
    return uVar1;
  }
  return 1;
}

