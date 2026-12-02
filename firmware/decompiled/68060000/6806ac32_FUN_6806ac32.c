// FUN_6806ac32 @ 0x6806ac32 (180 bytes)

undefined4 FUN_6806ac32(undefined1 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 local_34;
  short local_30 [2];
  short local_2c [2];
  undefined4 local_28;
  
  iVar1 = DAT_6806aeb0;
  iVar4 = 0;
  local_30[0] = 0;
  local_2c[0] = 0;
  local_38 = 0;
  local_34 = 0;
  local_28 = 0;
  if ((int)((uint)*(byte *)(DAT_6806aeb0 + 0x2c) << 0x1e) < 0) {
    local_38 = 0x2e;
    local_34 = 0x20;
    for (; *(short *)(param_2 + iVar4 * 2) != 0; iVar4 = iVar4 + 1) {
      iVar1 = param_2 + iVar4 * 2;
      iVar2 = FUN_6807f544(iVar1,&local_38,1);
      if (iVar2 == 0) {
        *param_1 = 0x2e;
      }
      else {
        iVar1 = FUN_6807f544(iVar1,&local_34,1);
        if (iVar1 == 0) {
          *param_1 = 0x20;
        }
        else {
          *param_1 = 0x5f;
        }
      }
      param_1 = param_1 + 1;
    }
  }
  else {
    for (; *(short *)(param_2 + iVar4 * 2) != 0; iVar4 = iVar4 + ((int)local_2c[0] >> 1)) {
      uVar3 = (**(code **)(iVar1 + 0x18))(param_2 + iVar4 * 2,param_1);
      FUN_6805519c(uVar3,local_30,local_2c);
      param_1 = param_1 + local_30[0];
    }
  }
  *param_1 = 0;
  return local_28;
}

