// FUN_680609c0 @ 0x680609c0 (286 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_680609c0(undefined2 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_28;
  int local_24 [2];
  ushort local_1c [2];
  
  local_28 = 0;
  local_24[1] = 0;
  local_24[0] = 0;
  iVar1 = FUN_68059468(*(undefined4 *)(param_1 + 0x5508a),local_1c);
  if (iVar1 != 0) {
    iVar1 = FUN_67ff8144(param_1);
    return iVar1;
  }
  iVar1 = FUN_680781a8(param_1,0xffffffff,&local_28);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar2 = (uint)local_1c[0];
  if (uVar2 < 0x200) {
    uVar2 = 0x200;
  }
  if ((uint)(*(int *)(local_28 + 0x18) * *(int *)(local_28 + 0x14)) < uVar2) {
    iVar1 = 0x30;
  }
  else {
    iVar1 = FUN_68059488(*(undefined4 *)(param_1 + 0x5508a),*(undefined4 *)(local_28 + 4),0,1,uVar2,
                         local_24 + 1);
    if ((iVar1 == 0) && (iVar1 = FUN_6805f6b0(*(undefined4 *)(local_28 + 4),local_24), iVar1 == 0))
    {
      if (local_24[0] == 0) {
        iVar1 = 7;
        goto LAB_68060ad4;
      }
      iVar1 = FUN_68060bd0(param_1,param_1,*(undefined4 *)(local_28 + 4));
    }
    else {
      iVar1 = FUN_67ff8144(param_1);
    }
    if (iVar1 == 0) {
      iVar1 = FUN_68059488(*(undefined4 *)(param_1 + 0x5508a),*(undefined4 *)(local_28 + 4),9,1,
                           0x200,local_24 + 1);
      if (iVar1 == 0) {
        iVar1 = FUN_6805f994(*(undefined4 *)(local_28 + 4),DAT_68060c7c + (int)param_1);
      }
      iVar1 = FUN_67ff8144(param_1,iVar1);
      if (iVar1 == 0) {
        iVar3 = FUN_6805f8ec(*(undefined4 *)(param_1 + 0x5508a),*param_1,
                             *(undefined4 *)(local_28 + 4),local_24);
        if (iVar3 == 0) {
          if (local_24[0] == 0) {
            iVar1 = 0x2d;
          }
          else if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1e) < 0) {
            param_1[0x55074] = param_1[0x55074] | 0x8000;
          }
        }
        else {
          iVar1 = FUN_67ff8144(param_1);
        }
      }
    }
  }
LAB_68060ad4:
  FUN_680781e0(param_1,local_28);
  return iVar1;
}

