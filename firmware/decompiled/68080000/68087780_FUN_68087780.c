// FUN_68087780 @ 0x68087780 (154 bytes)

void FUN_68087780(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_20 = *param_2;
  local_1c = param_2[1];
  iVar2 = param_2[2];
  iVar1 = param_2[3];
  local_14 = iVar1;
  if (iVar1 < local_1c) {
    local_14 = local_1c;
    local_1c = iVar1;
  }
  local_18 = iVar2;
  if (iVar2 < local_20) {
    local_18 = local_20;
    local_20 = iVar2;
  }
  if ((((*(int *)(param_1 + 0x24) <= local_18) && (local_20 <= *(int *)(param_1 + 0x2c))) &&
      (*(int *)(param_1 + 0x28) <= local_14)) && (local_1c <= *(int *)(param_1 + 0x30))) {
    FUN_68086f40(&local_20,(int *)(param_1 + 0x24));
    (**(code **)(*(int *)(param_1 + 0x38) + 8))
              ((int *)(param_1 + 0x38),local_20,local_1c,local_18,local_14);
    if (*(char *)(param_1 + 0x34) == '\0') {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(int *)(param_1 + 0x18) = local_1c;
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x20) = local_14;
      *(undefined1 *)(param_1 + 0x34) = 1;
    }
    else {
      if (local_1c < *(int *)(param_1 + 0x18)) {
        *(int *)(param_1 + 0x18) = local_1c;
      }
      if (*(int *)(param_1 + 0x20) < local_14) {
        *(int *)(param_1 + 0x20) = local_14;
        return;
      }
    }
  }
  return;
}

