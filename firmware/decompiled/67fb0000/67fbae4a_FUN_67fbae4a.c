// FUN_67fbae4a @ 0x67fbae4a (86 bytes)

undefined4 FUN_67fbae4a(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  thunk_EXT_FUN_800ded08();
  uVar5 = 0;
  uVar1 = **(uint **)(param_1 + 0x20);
  if (0x7ffffffe < uVar1) {
    uVar5 = 0xffffffff;
    uVar1 = 0x7fffffff;
  }
  uVar2 = **(uint **)(param_1 + 0x24);
  uVar4 = uVar1;
  if (uVar2 < uVar1) {
    uVar4 = uVar2;
  }
  uVar3 = **(uint **)(param_1 + 0x28);
  if (uVar2 < uVar1) {
    uVar5 = 1;
  }
  uVar1 = uVar4;
  if (uVar3 < uVar4) {
    uVar1 = uVar3;
  }
  if (uVar3 < uVar4) {
    uVar5 = 2;
  }
  if (**(uint **)(param_1 + 0x2c) < uVar1) {
    uVar5 = 3;
  }
  thunk_EXT_FUN_800decf8();
  return uVar5;
}

