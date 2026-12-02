// FUN_680bee80 @ 0x680bee80 (140 bytes)

/* WARNING: Removing unreachable block (ram,0x680fa9aa) */
/* WARNING: Removing unreachable block (ram,0x680fa9a4) */
/* WARNING: Removing unreachable block (ram,0x680fa99c) */
/* WARNING: Removing unreachable block (ram,0x680fa9a0) */
/* WARNING: Removing unreachable block (ram,0x680fa9a6) */
/* WARNING: Removing unreachable block (ram,0x680faa44) */
/* WARNING: Removing unreachable block (ram,0x680faa48) */
/* WARNING: Removing unreachable block (ram,0x680faa56) */
/* WARNING: Removing unreachable block (ram,0x680fa94a) */
/* WARNING: Removing unreachable block (ram,0x680fa950) */
/* WARNING: Removing unreachable block (ram,0x680fa956) */
/* WARNING: Removing unreachable block (ram,0x680fa95c) */
/* WARNING: Removing unreachable block (ram,0x680fa968) */
/* WARNING: Removing unreachable block (ram,0x680fa970) */
/* WARNING: Removing unreachable block (ram,0x680fa974) */
/* WARNING: Removing unreachable block (ram,0x680faa14) */
/* WARNING: Removing unreachable block (ram,0x680faa18) */
/* WARNING: Removing unreachable block (ram,0x680fa978) */
/* WARNING: Removing unreachable block (ram,0x680fa97c) */
/* WARNING: Removing unreachable block (ram,0x680fa97e) */
/* WARNING: Removing unreachable block (ram,0x680fa982) */
/* WARNING: Removing unreachable block (ram,0x680faa30) */
/* WARNING: Removing unreachable block (ram,0x680faa62) */
/* WARNING: Removing unreachable block (ram,0x680fa9fc) */
/* WARNING: Removing unreachable block (ram,0x680faa00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680bee80(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0x51) {
    if ((param_2 == 0x1f) && (param_3 == 1)) {
      FUN_6808a910(param_1 + 0x38,3,1);
      *(undefined4 *)(param_1 + 0x1a88) = 0;
      uRam80591b5d = 0;
      _DAT_802496f0 = 0xffff;
      FUN_680a34b8();
      uVar1 = FUN_68087d80(param_1,0);
                    /* "Start BPM " */
      FUN_68099ab0(s_Start_BPM_detection__8024049a,uVar1);
      iVar2 = prj_get_param(0x82e2cd08,0,0);
      iVar3 = prj_get_param(0x82e2cd08,1,0);
      func_0x6801fc00(iVar3 + iVar2 * 0x10);
    }
    return 1;
  }
  if (param_3 != 2) {
    if (param_3 == 1) {
      FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
      iVar2 = _DAT_805925a4;
      _DAT_805925a4 = 0;
      FUN_68088af0(0);
      if ((iVar2 == 3) || (_DAT_805925a4 != 3)) {
        if ((iVar2 == 3) && (_DAT_805925a4 != 3)) {
          FUN_68096e38();
        }
      }
      else {
        FUN_68060568();
      }
      _DAT_802496f0 = _DAT_802496f0 | 2;
      if (*(int *)(param_1 + 0x1a5c) != -1) {
        FUN_680a0058((int)(short)*(int *)(param_1 + 0x1a5c));
        return 1;
      }
    }
    return 1;
  }
  *(undefined4 *)(param_1 + 0x1a5c) = 0xffffffff;
  return 1;
}

