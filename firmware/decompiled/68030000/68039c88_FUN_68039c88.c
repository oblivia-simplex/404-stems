// FUN_68039c88 @ 0x68039c88 (32 bytes)

undefined4 FUN_68039c88(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (*(char *)(param_1 + 0x34) != '\0') {
    local_10 = param_2;
    uStack_c = param_3;
    uVar1 = FUN_6808c620(param_1 + 4,&local_10);
    return uVar1;
  }
  return 0;
}

