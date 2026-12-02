// FUN_67fbaea0 @ 0x67fbaea0 (186 bytes)

void FUN_67fbaea0(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  thunk_EXT_FUN_800ded08();
  uVar1 = **(uint **)(param_1 + 0x20);
  uVar6 = 0;
  if (0x7ffffffe < uVar1) {
    uVar6 = 0xffffffff;
    uVar1 = 0x7fffffff;
  }
  uVar2 = **(uint **)(param_1 + 0x24);
  uVar4 = uVar1;
  if (uVar2 < uVar1) {
    uVar4 = uVar2;
  }
  uVar5 = **(uint **)(param_1 + 0x28);
  if (uVar2 < uVar1) {
    uVar6 = 1;
  }
  uVar1 = uVar4;
  if (uVar5 < uVar4) {
    uVar1 = uVar5;
  }
  if (uVar5 < uVar4) {
    uVar6 = 2;
  }
  if (**(uint **)(param_1 + 0x2c) < uVar1) {
    uVar6 = 3;
  }
  thunk_EXT_FUN_800decf8();
  if (uVar6 != 0xffffffff) {
    puVar7 = *(undefined4 **)(param_1 + (uVar6 & 0xff) * 4 + 0x20);
    puStack_28 = puVar7 + 0x420;
    puVar7[0x820] = param_4;
    puStack_2c = puVar7 + 0x20;
    uStack_24 = 1;
    if (-1 < *(int *)(param_1 + 0xc)) {
      uStack_24 = 2;
    }
    uStack_20 = 0;
    uVar3 = func_0x67fb4828(*(undefined4 *)(param_1 + 4),&puStack_2c,param_2);
    thunk_EXT_FUN_800ded08();
    *(undefined1 *)(puVar7 + 1) = param_3;
    puVar7[2] = uVar3;
    puVar7[3] = 0;
    *puVar7 = 0xffffffff;
    thunk_EXT_FUN_800decf8();
  }
  return;
}

