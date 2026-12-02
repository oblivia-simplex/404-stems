// FUN_68129e28 @ 0x68129e28 (180 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68129e28(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar1 = _DAT_80249724;
  uVar2 = (**(code **)(*param_1 + 0xb8))(param_1);
  FUN_680885c8(uVar1,1,1,uVar2);
                    /* "Press [>]: NEXT" */
  FUN_680885c8(_DAT_80249724,1,2,s_Press__>___NEXT_80245038);
  uVar1 = _DAT_80249724;
  iVar3 = func_0x6815c2a8(0x802499cc);
  pcVar4 = (char *)0x8024206e;
                    /* "Osc=%s" */
  if (iVar3 != 0) {
    pcVar4 = s_Pressing_ENTER___On_80245048 + 0x10;
  }
  FUN_680885c8(uVar1,1,3,s_Osc__s_802450cd,pcVar4);
  uVar1 = _DAT_80249724;
  uVar2 = FUN_6807fce0(0x802499cc);
                    /* "MstVol=%3d, Gain=%d" */
  FUN_680885c8(uVar1,1,4,s_MstVol__3d__Gain__d_802450a9,uVar2,param_1[0xb]);
  uVar1 = _DAT_80249724;
  iVar3 = param_1[0xd];
  uVar2 = func_0x6815c218(0x802499cc);
                    /* "SinLv=%3d, Hz=%4d" */
  FUN_680885c8(uVar1,1,5,s_SinLv__3d__Hz__4d_68129edc,iVar3,uVar2);
  return;
}

