// FUN_680bf148 @ 0x680bf148 (798 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bf148(int *param_1,short param_2,undefined4 param_3,short param_4,int param_5,
                 uint param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (_DAT_80591b60 == 1) {
    uVar2 = (**(code **)(*param_1 + 0x14c))();
    iVar3 = prj_get_param(0x82e2cd08,0x6d,uVar2);
    if (iVar3 != 0) {
      if (param_5 == 2) {
        uVar8 = 0;
        bVar1 = false;
        do {
          if (((param_6 != uVar8) &&
              (iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                                 (&DAT_82e009d0,((uVar8 & 0xff) >> 4) + 0x17,0xffffffff), iVar4 == 0
              )) && (iVar4 = prj_get_param(0x82e2cd08,0x6d,uVar8), iVar3 == iVar4)) {
            iVar5 = (int)(short)uVar8;
            prm_get(&DAT_82e009d0,0xf6,iVar5);
            iVar4 = FUN_6809e6c8(uVar8);
            if (iVar4 == 0) {
              prm_set(&DAT_82e009d0,(int)param_2,param_3,iVar5);
              prm_set(&DAT_82e009d0,(int)param_4,2,iVar5);
            }
            else {
              bVar1 = true;
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != 0xa0);
      }
      else {
        bVar1 = false;
        uVar8 = 0;
        do {
          if (((param_6 != uVar8) &&
              (iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                                 (&DAT_82e009d0,((uVar8 & 0xff) >> 4) + 0x17,0xffffffff), iVar4 == 0
              )) && (iVar4 = prj_get_param(0x82e2cd08,0x6d,uVar8), iVar3 == iVar4)) {
            iVar7 = (int)(short)uVar8;
            iVar4 = prm_get(&DAT_82e009d0,0xf6,iVar7);
            iVar5 = FUN_6809e6c8(uVar8);
            if ((iVar5 == 0) || (iVar4 != 2)) {
              prm_set(&DAT_82e009d0,(int)param_2,param_3,iVar7);
              prm_set(&DAT_82e009d0,(int)param_4,param_5,iVar7);
            }
            else {
              bVar1 = true;
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != 0xa0);
      }
      if (bVar1) {
                    /* "Playing PAD" */
        FUN_68099ab0(s_Playing_PAD_not_modified_802404cc,2000);
        bVar1 = true;
        goto joined_r0x680bf1c6;
      }
    }
    bVar1 = false;
  }
  else {
    bVar1 = false;
  }
joined_r0x680bf1c6:
  if (_DAT_80591b60 == 2) {
    iVar3 = ((int)param_6 / 0x10) * 0x10;
    if (param_5 == 2) {
      iVar4 = 0;
      do {
        if ((iVar3 - param_6) + iVar4 != 0) {
          iVar7 = iVar3 + iVar4;
          iVar5 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,
                             (int)(short)((short)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1c) >> 4) +
                                         0x17),0xffffffff);
          if (iVar5 == 0) {
            iVar6 = (int)(short)iVar7;
            prm_get(&DAT_82e009d0,0xf6,iVar6);
            iVar5 = FUN_6809e6c8(iVar7);
            if (iVar5 == 0) {
              prm_set(&DAT_82e009d0,(int)param_2,param_3,iVar6);
              prm_set(&DAT_82e009d0,(int)param_4,2,iVar6);
            }
            else {
              bVar1 = true;
            }
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x10);
    }
    else {
      iVar4 = 0;
      do {
        if ((iVar3 - param_6) + iVar4 != 0) {
          iVar7 = iVar3 + iVar4;
          iVar5 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,
                             (int)(short)((short)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1c) >> 4) +
                                         0x17),0xffffffff);
          if (iVar5 == 0) {
            iVar6 = (int)(short)iVar7;
            iVar5 = prm_get(&DAT_82e009d0,0xf6,iVar6);
            iVar7 = FUN_6809e6c8(iVar7);
            if ((iVar7 == 0) || (iVar5 != 2)) {
              prm_set(&DAT_82e009d0,(int)param_2,param_3,iVar6);
              prm_set(&DAT_82e009d0,(int)param_4,param_5,iVar6);
            }
            else {
              bVar1 = true;
            }
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x10);
    }
  }
  if (!bVar1) {
    return;
  }
  thunk_EXT_FUN_0000f4a8
            (s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,s_Playing_PAD_not_modified_802404cc
            );
  _DAT_802458a4 = 2000;
  if (DAT_8024589c == '\0') {
    return;
  }
  _DAT_802458a0 = 3;
  DAT_805922ac = 1;
  return;
}

