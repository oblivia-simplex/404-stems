// FUN_680bf470 @ 0x680bf470 (250 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bf470(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  iVar2 = param_1[0x6a3];
  iVar4 = *(int *)(iVar2 + 0x2cc);
  if ((iVar4 < *(int *)(iVar2 + 0x2d4)) || (*(int *)(iVar2 + 0x2d8) < iVar4)) {
    uVar3 = FUN_68087d80(param_1,0);
    thunk_EXT_FUN_0000f4a8
              (s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,s_Out_of_Range_680bf56c);
    _DAT_802458a4 = uVar3;
                    /* "Out of Range" */
    if (DAT_8024589c == '\0') {
      return;
    }
    _DAT_802458a0 = 3;
    DAT_805922ac = 1;
    return;
  }
  sVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
  uVar3 = prm_get(&DAT_82e009d0,0x6f,(int)sVar1);
  fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(iVar4 * 10000,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)(fVar5 / fVar6 + 0.5);
  uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
  prj_set_param(0x82e2cd08,0x76,iVar2,uVar3);
  uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
  FUN_6805df20(param_1,0x76,iVar2,uVar3);
  FUN_6808a910(param_1 + 0xe,3,1);
  param_1[0x6a3] = 0;
  iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  uVar3 = 0x1e;
  if (iVar2 == 0) {
    uVar3 = 0x26;
  }
  FUN_68094880(param_1,uVar3);
  _DAT_802496f0 = 0xffff;
  _DAT_80592438 = CONCAT11(DAT_80592439,1);
  if (DAT_80592439 != '\0') {
    return;
  }
  _DAT_8059245c = _DAT_8059245c | 0x8000;
  _DAT_80592438 = 0x100;
  DAT_8059243a = 0;
  return;
}

