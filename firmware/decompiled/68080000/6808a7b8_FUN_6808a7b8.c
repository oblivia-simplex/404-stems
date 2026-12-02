// FUN_6808a7b8 @ 0x6808a7b8 (42 bytes)

int * FUN_6808a7b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_6809e5d4(0xb8);
  piVar2 = (int *)FUN_67fe8268(uVar1,param_1,param_2,param_3);
  if (piVar2[1] != 0) {
    return piVar2;
  }
  (**(code **)(*piVar2 + 4))();
  return (int *)0x0;
}

