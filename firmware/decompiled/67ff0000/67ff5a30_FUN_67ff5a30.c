// FUN_67ff5a30 @ 0x67ff5a30 (130 bytes)

undefined4 FUN_67ff5a30(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = DAT_67ff5af0;
  uVar4 = 0xffffffff;
  local_28 = param_1;
  iStack_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
                    /* "tW$" */
  if (((*(short *)(*(int *)(param_1 + 8) + 0x4d2) == 0) &&
      (*(int *)(*(int *)(param_1 + 8) + 0x4dc) == 0)) && (*DAT_67ff5af0 != -1)) {
    local_20 = 1;
    local_1c = 1;
    local_28 = 0;
    iStack_24 = 1;
    uVar2 = FUN_680694d4(&local_28);
    uVar4 = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x4dc) = uVar2;
    *piVar1 = *piVar1 + 1;
  }
  iVar3 = *(int *)(param_1 + 8);
  if (*(int *)(iVar3 + 0x4d8) == param_2) {
    FUN_680694f6(*(undefined4 *)(iVar3 + 0x4dc));
  }
  else {
    FUN_68078700(*(int *)(iVar3 + 0x3c) + 0xaa090);
    FUN_680694f6(*(undefined4 *)(*(int *)(param_1 + 8) + 0x4dc));
    FUN_680786c8(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa090);
  }
  return uVar4;
}

