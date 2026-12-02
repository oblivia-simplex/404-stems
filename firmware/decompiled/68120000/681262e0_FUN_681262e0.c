// FUN_681262e0 @ 0x681262e0 (1024 bytes)

undefined4 FUN_681262e0(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_680898c8(param_1,1,param_2);
  if (iVar2 != 0) {
    return 1;
  }
  switch(param_2) {
  case 0x10:
    uVar5 = 0x10;
    break;
  case 0x11:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      return 1;
    }
    uVar5 = 0x11;
    break;
  default:
    if (param_2 - 0x1dU < 4) {
LAB_68126338:
      bank_sync_gate_toggle(param_1,1,param_2);
      return 1;
    }
    if (param_2 != 0x12) {
      iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      if (param_2 == 0x1c) {
        iVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
        if (iVar3 != 0) {
          return 1;
        }
        if (DAT_82e0b92c == '\0') {
          if (0 < iVar2) {
            return 1;
          }
          if (DAT_82e0e755 != '\0') {
            return 1;
          }
          iVar2 = FUN_68087cd0(param_1);
          if (iVar2 != 0) {
            return 1;
          }
          sVar1 = prj_get_param(0x82e2cd08,0,0);
          uVar5 = prm_get(&DAT_82e009d0,(int)(short)(sVar1 + 0x21),0xffffffff);
          FUN_680a2b80(0x82e01144,0x1b,uVar5,0xffffffff);
          FUN_680a0058(0xe);
          return 1;
        }
        if (DAT_82e0b81d - 5 < 2) {
          iVar2 = FUN_68096668(0x82e0b71c);
          if (iVar2 == 0) {
            uVar5 = FUN_68087d80(param_1,0);
                    /* "   Overdub" */
            FUN_68099ab0(s_Overdub_not_Available_681267c4,uVar5);
            return 1;
          }
          if ((DAT_82e0b81d - 5 < 2) &&
             ((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ != 1.0)) {
            uVar5 = FUN_68087d80(param_1,0);
                    /* "Please reset RATE" */
            FUN_68099ab0(s_Please_reset_RATE_681267e0,uVar5);
            return 1;
          }
        }
        uVar5 = 1;
      }
      else {
        if (param_2 != 0x1b) {
          if (param_2 == 0x14) {
            if (iVar2 < 2) {
              return 1;
            }
            iVar2 = FUN_6809f9e0(0x2a);
            if (iVar2 == 0) {
              return 1;
            }
            iVar2 = FUN_68091e80();
            if (iVar2 < 1) {
              return 1;
            }
            FUN_680019b8();
            return 1;
          }
          if (5 < param_2 - 0x2bU) {
            return 1;
          }
          if (1 < iVar2) {
            return 1;
          }
          goto LAB_68126338;
        }
        if (DAT_82e0b92c == '\0') {
          if (DAT_82e0e755 != '\x02') {
            if (DAT_82e0e755 == '\x01') {
              post_cmd(0x17,0,0);
            }
            if (iVar2 != 4) {
              return 1;
            }
            iVar2 = FUN_680a8190(&DAT_82dffc88,0x7d,0);
            if (iVar2 == 0) {
              FUN_680a6c90(&DAT_82dffc88,0x7d,1,0);
                    /* "REHEARSAL" */
              pcVar4 = s_REHEARSAL_68126800;
            }
            else {
              FUN_680a6c90(&DAT_82dffc88,0x7d,0,0);
                    /* "RECORDING" */
              pcVar4 = s_RECORDING_681267f4;
            }
            FUN_68099ab0(pcVar4,2000);
            return 1;
          }
          iVar2 = FUN_68096750();
          if (iVar2 != 0) {
            post_cmd(0x18,0,0);
            FUN_680a6c90(&DAT_82dffc88,0x46,2,0);
            FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
            FUN_680a2af0();
            iVar2 = FUN_68080be8();
            if ((iVar2 != -1) && (iVar2 = FUN_68080bd0(), iVar2 != -1)) {
              uVar5 = FUN_68080bd0();
              prm_set(&DAT_82e009d0,0,uVar5,0xffffffff);
              uVar5 = FUN_68080be8();
              prm_set(&DAT_82e009d0,1,uVar5,0xffffffff);
            }
            FUN_680a2b80(0x82e01144,0x36,0,0);
            uVar5 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
            FUN_680a6c40(4,uVar5);
            prm_set(&DAT_82e009d0,0xdd,0,0xffffffff);
            FUN_68094880(param_1,1);
            FUN_6809e748(0x82dfd314,0x53,0);
            thunk_EXT_FUN_0000408c(300);
            FUN_680a0058(1);
          }
          iVar2 = FUN_68096780();
          if (iVar2 == 0) {
            return 1;
          }
          post_cmd(0x18,0,0);
          FUN_680a6c90(&DAT_82dffc88,0x46,2,0);
          FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
          FUN_680a2af0();
          iVar2 = FUN_6809a508();
          if ((iVar2 != -1) && (iVar2 = FUN_6809a4f0(), iVar2 != -1)) {
            uVar5 = FUN_6809a4f0();
            prm_set(&DAT_82e009d0,0,uVar5,0xffffffff);
            uVar5 = FUN_6809a508();
            prm_set(&DAT_82e009d0,1,uVar5,0xffffffff);
          }
          FUN_680a2b80(0x82e01144,0x36,0,0);
          uVar5 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
          FUN_680a6c40(4,uVar5);
          prm_set(&DAT_82e009d0,0xdd,0,0xffffffff);
          FUN_68094880(param_1,1);
          FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
          FUN_6809e748(0x82dfd314,0x53,0);
          thunk_EXT_FUN_0000408c(300);
          FUN_680a0058(1);
          return 1;
        }
        uVar5 = 0;
      }
      FUN_68087e88(uVar5,0,0);
      return 1;
    }
    uVar5 = 0x12;
    break;
  case 0x18:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      return 1;
    }
    uVar5 = 0x18;
    break;
  case 0x19:
    iVar2 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar2 != 0) {
      return 1;
    }
    uVar5 = 0x19;
    break;
  case 0x22:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 == 0) {
      uVar5 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
      FUN_680a6c40(4,uVar5);
      prm_set(&DAT_82e009d0,0xdd,0,0xffffffff);
      FUN_68094880(param_1,1);
      if (DAT_82e0b92c == '\0') {
        FUN_68096e48();
        return 1;
      }
      FUN_680a0058(0x27);
      return 1;
    }
    FUN_680899b8(param_1);
    return 1;
  }
  bank_sync_gate_toggle(param_1,1,uVar5);
  return 1;
}

