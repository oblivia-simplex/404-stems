// FUN_68059a40 @ 0x68059a40 (42 bytes)

undefined4 FUN_68059a40(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  
  if (((param_1 & 0xff) < 4) && ((param_1 & 0xff00) == 0x400)) {
    uStack_10 = param_4;
    uVar1 = FUN_680599d2(param_1);
    uVar1 = FUN_68059206(param_1,uVar1,&uStack_10);
    return uVar1;
  }
  return 1;
}

