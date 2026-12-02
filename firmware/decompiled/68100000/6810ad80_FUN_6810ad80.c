// FUN_6810ad80 @ 0x6810ad80 (342 bytes)

void FUN_6810ad80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_48 [8];
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  
  FUN_6809dad8(param_2,0xffffff,0);
  local_28 = 7;
  local_24 = 0x34;
  local_20 = 0x38;
  local_1c = 0x40;
  FUN_68094040(param_2,&local_28);
  FUN_6809db98(param_2,0x1d);
  iVar1 = prj_get_param(0x82e2cd08,0,0);
  iVar2 = prj_get_param(0x82e2cd08,1,0);
  uVar3 = FUN_6809eaa8(iVar1);
                    /* "   %s-%d" */
  thunk_EXT_FUN_0000e680(local_48,s__s__d_6810aed8,uVar3,iVar2 + 1);
  FUN_6809dad8(param_2,0xffffff,0);
  FUN_6809db98(param_2,0x1d);
  FUN_6809dba0(param_2,(int)(short)local_28,(int)(short)((short)local_24 + 3),local_48);
  iVar2 = iVar2 + iVar1 * 0x10;
  local_24 = local_24 + 1;
  local_28 = local_28 + 0x22;
  local_1c = local_1c + -3;
  iVar1 = prj_get_param(0x82e2cd08,100,iVar2);
  if (iVar1 == 0) {
    FUN_6809dad8(param_2,0,0xffffff);
    FUN_68093fd0(param_2,&local_28);
    FUN_6809dad8(param_2,0xffffff,0);
    local_48[0] = 0x2d2d2d;
  }
  else {
    iVar1 = prm_get(&DAT_82e009d0,0xf5,(int)(short)iVar2);
    FUN_6809dad8(param_2,0xffffff,0);
    if (iVar1 == 0) {
      FUN_68094008(param_2,&local_28);
      FUN_6809dad8(param_2,0xffffff,0);
      local_48[0] = 0x6c6556;
    }
    else {
      FUN_68093fd0();
      FUN_6809dad8(param_2,0,0xffffff);
      local_48[0] = 0x786946;
    }
  }
  FUN_68094078(param_2,(int)(short)((short)local_20 + -2),(int)(short)((short)local_24 + 2),local_48
              );
  return;
}

