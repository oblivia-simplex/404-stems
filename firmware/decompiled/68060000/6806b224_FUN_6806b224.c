// FUN_6806b224 @ 0x6806b224 (150 bytes)

void FUN_6806b224(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 local_18;
  
  puVar4 = &local_18;
  local_18 = param_4;
  iVar1 = FUN_6807b7d8(param_3);
  if (iVar1 != 2) {
                    /* "*.*" */
    iVar1 = thunk_FUN_6807f4b2(*param_3,s_____6806b2fc);
    if (iVar1 == 0) {
      puVar3 = &DAT_6806a5b0;
    }
    else {
      puVar3 = (undefined *)*param_3;
    }
    FUN_6807f442(param_1,puVar3);
    return;
  }
                    /* "*.*" */
  iVar1 = FUN_6807b8e2(param_3,s_____6806b2fc);
  if (iVar1 == 0) {
    local_18 = 0x2a;
  }
  else {
    puVar4 = (undefined4 *)*param_3;
  }
  FUN_6807f4fc(param_2,puVar4);
  iVar1 = DAT_6806b2f0;
  if ((int)((uint)*(byte *)(DAT_6806b2f0 + 0x2c) << 0x1e) < 0) {
    iVar2 = DAT_6806b2f0 + 0x30;
    FUN_680786c8();
    *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffffffc | 1;
    FUN_6806ac32(param_1,param_2);
    *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) & 0xfffffffc | 2;
    FUN_68078700(iVar2);
    return;
  }
  FUN_6806ac32(param_1,param_2);
  return;
}

