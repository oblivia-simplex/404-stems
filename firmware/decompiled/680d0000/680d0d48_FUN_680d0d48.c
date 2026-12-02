// FUN_680d0d48 @ 0x680d0d48 (368 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680d0d48(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 *local_268;
  undefined1 local_264 [32];
  undefined1 local_244;
  undefined1 auStack_23e [255];
  undefined1 auStack_13f [255];
  undefined1 auStack_40 [8];
  uint local_38;
  int iStack_34;
  
  uVar1 = FUN_680a6c50();
  FUN_6809bb28(auStack_13f,uVar1);
                    /* "%s_%.02d.CHN" */
                    /* "PATTERNCHAIN" */
  thunk_EXT_FUN_0000e680(auStack_23e,s__s___02d_CHN_8023f169,s_PATTERNCHAIN_8023f176,param_2);
  local_268 = local_264;
  local_264[0] = 0;
  local_244 = 0;
  uVar1 = thunk_EXT_FUN_0000f562(auStack_13f);
  FUN_6809aee8(&local_268,0,_DAT_80217774,auStack_13f,uVar1);
  uVar1 = thunk_EXT_FUN_0000f562(local_268);
  FUN_6809aee8(&local_268,uVar1,0,s__s_P_d__s__8023c418 + 9,1);
  uVar1 = thunk_EXT_FUN_0000f562(auStack_23e);
  uVar2 = thunk_EXT_FUN_0000f562(local_268);
  FUN_6809aee8(&local_268,uVar2,0,auStack_23e,uVar1);
  iVar3 = FUN_680a4720(local_268,0);
  if (iVar3 < 0) {
    uVar1 = 0xffffff9c;
  }
  else {
    iVar4 = FUN_68096bf0(iVar3,auStack_40);
    if (-1 < iVar4) {
      uVar5 = local_38 + 1;
      uVar7 = iStack_34 + (uint)(0xfffffffe < local_38);
      bVar8 = 0xfffffffe < uVar5;
      uVar1 = 0;
      param_1[0x28] = 0;
      if (uVar7 != 0 || uVar7 < bVar8) {
        uVar5 = 0xffffffff;
      }
      iVar4 = thunk_FUN_6809e5d4(uVar5,uVar7 - !bVar8,local_38 + 2);
      iVar6 = FUN_680a4708(iVar3,iVar4,local_38);
      if (iVar6 < 1) {
        uVar1 = 0xffffffa0;
      }
      else {
        *(undefined1 *)(iVar4 + iVar6) = 0;
        param_1[0x1f] = 1;
        param_1[1] = 1;
        param_1[2] = 0xffffffff;
        param_1[3] = 1;
        param_1[4] = 0xffffffff;
        param_1[5] = 1;
        param_1[6] = 0xffffffff;
        param_1[7] = 1;
        param_1[8] = 0xffffffff;
        param_1[9] = 1;
        param_1[10] = 0xffffffff;
        param_1[0xb] = 1;
        param_1[0xc] = 0xffffffff;
        param_1[0xd] = 1;
        param_1[0xe] = 0xffffffff;
        param_1[0xf] = 1;
        param_1[0x10] = 0xffffffff;
        param_1[0x11] = 1;
        param_1[0x12] = 0xffffffff;
        param_1[0x13] = 1;
        param_1[0x14] = 0xffffffff;
        param_1[0x15] = 1;
        param_1[0x16] = 0xffffffff;
        param_1[0x17] = 1;
        param_1[0x18] = 0xffffffff;
        param_1[0x19] = 1;
        param_1[0x1a] = 0xffffffff;
        param_1[0x1b] = 1;
        param_1[0x1c] = 0xffffffff;
        param_1[0x1d] = 1;
        param_1[0x1e] = 0xffffffff;
        *param_1 = 0xffffffff;
        FUN_680cf780(param_1,iVar4,iVar6);
      }
      FUN_680a4698(iVar3);
      thunk_FUN_680a8768(iVar4);
      goto LAB_680d0eac;
    }
    uVar1 = 0xffffffa0;
  }
  FUN_680a4698(iVar3);
LAB_680d0eac:
  FUN_68099550(&local_268);
  return uVar1;
}

