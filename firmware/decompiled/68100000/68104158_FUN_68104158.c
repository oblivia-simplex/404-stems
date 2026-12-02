// FUN_68104158 @ 0x68104158 (296 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68104158(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [180];
  
  iVar4 = param_1 + 0x38;
  FUN_6808a910(iVar4,0,1);
  *(undefined4 *)(param_1 + 0x1a74) = 0;
  FUN_6809e3a0(auStack_d0,*(undefined4 *)(param_1 + 0xbfc));
  FUN_68094b88(auStack_e0,0,0x17,0xff,0x4f);
  FUN_68094240(auStack_d0,0x1000000);
  FUN_68093fd0(auStack_d0,auStack_e0);
  iVar3 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x1a78) = 0;
  if (_DAT_80591c00 == 4) {
                    /* "XITEM_VERSION()" */
    FUN_680854b0(iVar4,s_XITEM_VERSION___68104294,0x80244ace);
    if (*(char *)(param_1 + 0x1a70) == '\0') goto LAB_6810421c;
LAB_681041dc:
    *(undefined1 *)(param_1 + 0x1a70) = 0;
    iVar3 = *(int *)(param_1 + 0x1a6c);
  }
  else {
    FUN_681039c0(param_1,0,*(undefined4 *)(&DAT_68104284 + _DAT_80591c00 * 4));
    if (*(char *)(param_1 + 0x1a70) != '\0') goto LAB_681041dc;
LAB_6810421c:
    FUN_68087d88(iVar4,*(int *)(param_1 + 0x1a6c) + 1);
    piVar1 = *(int **)(param_1 + 0x1a74);
    if (piVar1 != (int *)0x0) {
      iVar3 = *(int *)(_DAT_80591c00 * 4 + -0x7fa6e3fc);
      if (iVar3 < 1) {
        iVar2 = (**(code **)(*piVar1 + 0x110))(piVar1,0,0);
        if (iVar2 == 0) {
          (**(code **)(**(int **)(param_1 + 0x1a74) + 0x94))(*(int **)(param_1 + 0x1a74),1);
          FUN_6809e3e0(auStack_d0);
          return;
        }
        piVar1 = *(int **)(param_1 + 0x1a74);
        if (iVar3 < 0) {
          (**(code **)(*piVar1 + 0x94))(piVar1,0);
          goto LAB_681041e8;
        }
      }
      (**(code **)(*piVar1 + 0x94))(piVar1,iVar3);
      goto LAB_681041e8;
    }
  }
  FUN_68087d88(iVar4,iVar3);
LAB_681041e8:
                    /* "XITEM_HTAB(0, 0, "%s", %d, %d, 0, 127, %d)" */
                    /* "GENERAL" */
  FUN_680854b0(iVar4,s_XITEM_HTAB_0__0____s____d___d__0_681042a4,
               s_GENERAL_CLICK_MIDI_GAIN_VERSION_681042d0,0x1d,0,0x1e);
  FUN_6809e3e0(auStack_d0);
  return;
}

