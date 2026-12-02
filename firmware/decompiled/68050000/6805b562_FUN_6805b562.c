// FUN_6805b562 @ 0x6805b562 (114 bytes)

void FUN_6805b562(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c [2];
  
  local_20 = 0;
  local_1c[0] = 0xffffffff;
  local_24 = 0xffffffff;
  iVar1 = FUN_6807d08c(param_2,param_6,*(uint *)(param_1 + 0x50) - param_5,
                       (*(int *)(param_1 + 0x54) - param_6) -
                       (uint)(*(uint *)(param_1 + 0x50) < param_5),&local_20,local_1c,&local_24);
  if (((iVar1 == 0) && (1 < local_24)) && (local_24 < *(int *)(param_1 + 0x48) + 2U)) {
    uVar2 = thunk_FUN_6807e76c(param_1);
    iVar1 = FUN_6807c380(param_1,local_1c[0],uVar2);
    if (iVar1 == 0) {
      FUN_6807d01c(param_2,local_24,local_20);
    }
  }
  return;
}

