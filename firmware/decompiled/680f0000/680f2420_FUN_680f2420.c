// FUN_680f2420 @ 0x680f2420 (366 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f2420(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_2 + -0x1c;
  switch(param_2) {
  case 0x1c:
    iVar4 = FUN_68076428(param_1,iVar4,param_2);
    if (iVar4 != 0xe) {
      if ((int)_DAT_82e100c0 < 0) goto LAB_680f2534;
      post_cmd(0x209,0,0);
      FUN_680a0058(1);
    }
  default:
    return 1;
  case 0x22:
    iVar4 = FUN_68076428(param_1,iVar4,param_2);
    if (iVar4 != 0xe) {
      FUN_68094880(param_1,0xe);
      _DAT_802496f0 = _DAT_802496f0 | 2;
      FUN_680a34b8();
      return 1;
    }
    _DAT_802496f0 = _DAT_802496f0 | 2;
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    uVar3 = bank_sync_gate_toggle(param_1,1);
    return uVar3;
  case 0x31:
    iVar4 = FUN_68076428(param_1,iVar4,param_2);
    if (iVar4 == 0xe) {
      FUN_6807ff90();
      bVar1 = false;
      iVar4 = 0;
      do {
        iVar2 = FUN_6809ef98(0x82e01144,0xb,(int)(short)iVar4);
        if (iVar2 != 0) {
          if (bVar1) {
            FUN_68094880(param_1,0xf);
            if (-1 < (int)_DAT_82e100c0) {
              prm_set(&DAT_82e009d0,0,_DAT_82e100c0 >> 4,0xffffffff);
            }
            _DAT_802496f0 = 0xffff;
            FUN_680a34b8();
            return 1;
          }
          bVar1 = true;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0xa0);
      uVar3 = FUN_68087d80(param_1,0);
                    /* "Please Select" */
      FUN_68099ab0(s_Please_Select_2_or_more_Pads_680f25ac,uVar3);
      return 1;
    }
    if ((int)_DAT_82e100c0 < 0) {
LAB_680f2534:
      uVar3 = FUN_68087d80(param_1,0);
                    /* "Please Select" */
      FUN_68099ab0(s_Please_Select_Target_Pad_80240c81,uVar3);
      return 1;
    }
    post_cmd(0x209,0,0);
  }
  FUN_680a0058(1);
  return 1;
}

