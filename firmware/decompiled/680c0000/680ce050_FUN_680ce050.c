// FUN_680ce050 @ 0x680ce050 (610 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ce050(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((int *)param_1[0x69c] == (int *)0x0) {
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      if (param_1[0x69d] == 0) {
        (**(code **)(*param_1 + 0x14c))(param_1);
        iVar1 = FUN_6809e5c0();
        if (iVar1 != 0) {
                    /* "TRUNCATE" */
                    /* "%d, %d, %d, %d, "%s", %d" */
          iVar1 = FUN_6808a4d8(param_1 + 0xe,1,0x80058381,s__d___d___d___d____s____d_680ce260,
                               0xffffffff,0xffffffff,100,8,
                               s_TRUNCATE_NORMALIZE_EMPHASIS_CANC_680ce23c,0);
          param_1[0x69c] = iVar1;
        }
        return;
      }
    }
    else if (param_1[0x69d] == 0) {
      iVar1 = param_1[0x6a1];
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
                    /* "%d, %d, %d, %d, %d, %d" */
      iVar1 = FUN_6808a4d8(param_1 + 0xe,2,0x8005a311,s__d___d___d___d___d___d_680ce27c,0,0,0x80,
                           0x40,iVar1,uVar3);
      param_1[0x69d] = iVar1;
      FUN_68094880(param_1,0x29);
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680cdf70(param_1);
    return;
  }
  iVar1 = (**(code **)(*(int *)param_1[0x69c] + 0x8c))();
  param_1[0x6a2] = iVar1;
  if (iVar1 == 2) {
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar2 >> 4) + 0x17,0xffffffff);
    if (iVar1 == 0) {
      FUN_6809e748(0x82dfd314,0xd,0);
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      post_cmd(5,0,0);
      FUN_680946f8(&DAT_82e46610);
      post_cmd(0x3eb,uVar3,0);
      return;
    }
  }
  else if (iVar1 == 1) {
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar2 >> 4) + 0x17,0xffffffff);
    if (iVar1 == 0) {
      FUN_6809e748(0x82dfd314,0xd,0);
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      post_cmd(5,0,0);
      FUN_680946f8(&DAT_82e46610);
      post_cmd(1000,uVar3,0);
      return;
    }
  }
  else {
    if (iVar1 != 0) goto LAB_680ce1ba;
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar2 >> 4) + 0x17,0xffffffff);
    if (iVar1 == 0) {
      FUN_6809e748(0x82dfd314,0xd,0);
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      post_cmd(5,0,0);
      FUN_680946f8(&DAT_82e46610);
      post_cmd(0x20,uVar3,0);
      return;
    }
  }
  FUN_6809e748(0x82dfd314,0x71,0);
LAB_680ce1ba:
  FUN_6808a910(param_1 + 0xe,1,1);
  param_1[0x69c] = 0;
  FUN_680a34b8();
  return;
}

