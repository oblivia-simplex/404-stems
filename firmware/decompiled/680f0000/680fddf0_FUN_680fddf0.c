// FUN_680fddf0 @ 0x680fddf0 (170 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fddf0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar1 = _DAT_80249724;
  uVar2 = (**(code **)(*param_1 + 0xb8))(param_1);
  FUN_680885c8(uVar1,1,1,uVar2);
  iVar3 = FUN_68083a50(param_1);
  if (iVar3 != 0) {
                    /* "RemoveJack: NEXT" */
    FUN_680885c8(_DAT_80249724,1,2,s_RemoveJack__NEXT_680fde9c);
  }
  uVar1 = _DAT_80249724;
  uVar2 = FUN_6807fce0(0x802499cc);
                    /* "MstVol=%3d,SP=%s" */
  pcVar4 = (char *)0x8024206e;
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11b0] == '\0') {
    pcVar4 = s_Pressing_ENTER___On_80245048 + 0x10;
  }
  FUN_680885c8(uVar1,1,3,s_MstVol__3d_SP__s_680fdeb0,uVar2,pcVar4);
  uVar1 = _DAT_80249724;
  iVar3 = func_0x6815c200(0x802499cc);
  pcVar5 = s_Pressing_ENTER___On_80245048 + 0x10;
                    /* "MicAtt=%s" */
  if (iVar3 == 0) {
    pcVar5 = (char *)0x8024206e;
  }
  FUN_680885c8(uVar1,1,4,s_MicAtt__s_680fdec4,pcVar5,pcVar4);
  return;
}

