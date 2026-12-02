// FUN_680781a8 @ 0x680781a8 (36 bytes)

undefined4 FUN_680781a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  local_c = 0;
  if (*(int *)(DAT_68078524 + param_1) != 0) {
    uVar1 = FUN_68077912(param_1,param_1 + 0xaa058,param_2,param_3,&local_c);
    return uVar1;
  }
  return 0x1a;
}

