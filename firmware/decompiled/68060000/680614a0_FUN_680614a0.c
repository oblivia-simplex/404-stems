// FUN_680614a0 @ 0x680614a0 (152 bytes)

void FUN_680614a0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  
  uVar4 = *(uint *)(param_2 + 0x234);
  local_18 = param_3;
  uStack_14 = param_4;
  if ((1 < uVar4) &&
     (local_18 = param_3, uStack_14 = param_4,
     uVar4 < *(int *)(*(int *)(param_2 + 0x22c) + 0x48) + 2U)) {
    iVar2 = *(int *)(param_2 + 0x210);
    iVar3 = *(int *)(param_2 + 0x214);
    local_18 = param_3;
    uStack_14 = param_4;
    if (iVar2 != 0 || iVar3 != 0) {
      FUN_6807d01c(param_1,uVar4,0);
      local_18 = iVar2;
      uStack_14 = iVar3;
    }
  }
  *(undefined4 *)(param_2 + 0x234) = 0;
  *(undefined4 *)(param_2 + 0x210) = 0;
  *(undefined4 *)(param_2 + 0x214) = 0;
  uVar1 = FUN_68075d1e(param_2 + 0x228);
  *(undefined1 *)(param_2 + 0x225) = uVar1;
  *(undefined2 *)(param_2 + 0x222) = *(undefined2 *)(param_2 + 0x228);
  *(undefined2 *)(param_2 + 0x220) = *(undefined2 *)(param_2 + 0x226);
  *(undefined1 *)(param_2 + 0x224) = *(undefined1 *)(param_2 + 0x22a);
  if (*(char *)(*(int *)(param_1 + 0x34) + 0x2d) != '\x03') {
    FUN_68075a00(param_2,0);
    return;
  }
  *(undefined1 *)(param_2 + 0x242) = 1;
  *(undefined4 *)(param_2 + 0x260) = *(undefined4 *)(param_2 + 0x210);
  *(undefined4 *)(param_2 + 0x264) = *(undefined4 *)(param_2 + 0x214);
  FUN_6807717e(param_2,0,local_18,uStack_14);
  return;
}

