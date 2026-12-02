// FUN_68059a06 @ 0x68059a06 (22 bytes)

undefined4 FUN_68059a06(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_680591b8();
  if (*(uint *)(param_1 + 0x1c) < uVar1) {
    return 0;
  }
  return 1;
}

