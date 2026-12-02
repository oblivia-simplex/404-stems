// FUN_6806a70e @ 0x6806a70e (272 bytes)

ushort FUN_6806a70e(uint *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte local_28;
  byte local_27;
  undefined1 local_26;
  ushort local_24 [2];
  ushort local_20 [4];
  ushort local_18 [4];
  
  iVar3 = DAT_6806aa4c;
  if (param_1[2] == 1) {
    pbVar1 = (byte *)*param_1;
    *param_1 = (uint)(pbVar1 + 1);
    local_28 = *pbVar1;
    local_27 = 0;
    if ((local_28 != 0) && (*param_1 <= param_1[1])) {
      iVar2 = (**(code **)(iVar3 + 0x20))((int)(char)local_28,1);
      if (iVar2 == 0) {
        local_20[0] = (ushort)local_28;
      }
      else {
        pbVar1 = (byte *)*param_1;
        *param_1 = (uint)(pbVar1 + 1);
        local_27 = *pbVar1;
        local_20[0] = (ushort)local_27 + (ushort)local_28 * 0x100;
      }
      if (param_2 == 1) {
        (**(code **)(iVar3 + 0x14))(&local_28,local_20);
      }
      goto LAB_6806a7e4;
    }
  }
  else {
    local_28 = *(byte *)*param_1;
    local_27 = (byte)((ushort)*(undefined2 *)*param_1 >> 8);
    *param_1 = *param_1 + 2;
    local_26 = 0;
    if (((local_28 != 0) || (local_27 != 0)) && (*param_1 <= param_1[1])) {
      local_20[0] = (ushort)local_28 + (ushort)local_27 * 0x100;
      if (param_2 == 0) {
        (**(code **)(iVar3 + 0x18))(local_20,local_24);
        local_24[0] = local_24[0] << 8 | local_24[0] >> 8;
        iVar3 = (**(code **)(iVar3 + 0x20))((int)((uint)local_24[0] << 0x10) >> 0x18,1);
        local_20[0] = local_24[0];
        if (iVar3 == 0) {
          local_20[0] = local_24[0] >> 8;
        }
      }
LAB_6806a7e4:
      if (local_20[0] - 0x61 < 0x1a) {
        local_20[0] = local_20[0] - 0x20;
      }
      if (param_2 == 1) {
        iVar3 = FUN_6806b85c(local_20[0],local_18);
      }
      else {
        iVar3 = FUN_6806a66a(&local_28);
      }
      if (iVar3 != 1) {
        return local_20[0];
      }
      return local_18[0];
    }
  }
  return 0;
}

