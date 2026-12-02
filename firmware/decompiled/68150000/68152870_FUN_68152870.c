// FUN_68152870 @ 0x68152870 (138 bytes)

bool FUN_68152870(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 4));
  if (((((iVar1 != 0) && (iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 8)), iVar1 != 0)) &&
       (iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0xc)), iVar1 != 0)) &&
      (((iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x10)), iVar1 != 0 &&
        (iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x14)), iVar1 != 0)) &&
       ((iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x18)), iVar1 != 0 &&
        ((iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x1c)), iVar1 != 0 &&
         (iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x20)), iVar1 != 0)))))))) &&
     ((iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x24)), iVar1 != 0 &&
      (((((iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x28)), iVar1 != 0 &&
          (iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x2c)), iVar1 != 0)) &&
         (iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x30)), iVar1 != 0)) &&
        ((iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x34)), iVar1 != 0 &&
         (iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x38)), iVar1 != 0)))) &&
       (iVar1 = FUN_680a4770(*(undefined4 *)(param_1 + 0x3c)), iVar1 != 0)))))) {
    iVar1 = FUN_67fcb3a8(*(undefined4 *)(*(int *)(param_1 + 0x40) + 4));
    return iVar1 == 3;
  }
  return false;
}

