// FUN_68053c50 @ 0x68053c50 (426 bytes)

undefined4
FUN_68053c50(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_3 < 0x1a7) {
    if (0x113 < param_3) {
      if (param_3 != 0x114) {
        if ((param_3 != 0x11e) && (param_3 != 0x171)) {
          return 0;
        }
        goto LAB_68053cba;
      }
      if (*(short *)(param_5 * 0x62 + param_1 + param_6 * 2 + 0x876) == 0) {
        return 0;
      }
LAB_68053dd4:
      iVar1 = -0x7fe2739c;
LAB_68053ddc:
                    /* "[Bar]" */
      thunk_EXT_FUN_0000e680
                (param_2,s__s_s_s_80241652 + 2,*(undefined4 *)(iVar1 + param_4 * 4),s__Bar__8023ef70
                );
      return 1;
    }
    if (((param_3 != 0xac) && (param_3 != 0xbb)) && (param_3 != 0xc2)) {
      return 0;
    }
LAB_68053cba:
    if (*(short *)(param_5 * 0x62 + param_1 + param_6 * 2 + 0xa60) == 0) {
      return 0;
    }
    if (param_3 < 0x1a7) {
      if (0x113 < param_3) {
        if (param_3 != 0x114 && param_3 != 0x11e) {
          if (param_3 != 0x171) {
            return 1;
          }
LAB_68053d3c:
          iVar1 = (int)((longlong)(param_4 * 0x15) * -0x7f7f7f7f +
                        ((ulonglong)(uint)(param_4 * 0x15) << 0x20) >> 0x20);
          param_4 = (iVar1 >> 7) - (iVar1 >> 0x1f);
          puVar2 = (undefined1 *)0x8020b580;
          goto LAB_68053d86;
        }
        goto LAB_68053dd4;
      }
      if (param_3 != 0xac) {
        if ((param_3 != 0xbb) && (param_3 != 0xc2)) {
          return 1;
        }
        iVar1 = -0x7fde90e0;
        goto LAB_68053ddc;
      }
    }
    else if (param_3 < 0x1e8) {
      if (param_3 != 0x1a7) {
        if (param_3 != 0x1b6) {
          if (param_3 != 0x1d4) {
            return 1;
          }
          iVar1 = (int)((ulonglong)((longlong)(param_4 << 3) * -0x7f7f7f7f) >> 0x20) + param_4 * 8;
          param_4 = (iVar1 >> 7) - (iVar1 >> 0x1f);
          puVar2 = &LAB_68053e14;
          goto LAB_68053d86;
        }
        goto LAB_68053d3c;
      }
    }
    else if (param_3 != 0x1e8) {
      if (param_3 == 0x209) {
LAB_68053d98:
        iVar1 = (int)((ulonglong)((longlong)(param_4 << 2) * -0x7f7f7f7f) >> 0x20) + param_4 * 4;
        thunk_EXT_FUN_0000f4a8
                  (param_2,*(undefined4 *)(&DAT_68053e00 + ((iVar1 >> 7) - (iVar1 >> 0x1f)) * 4));
        return 1;
      }
      if (param_3 != 0x218) {
        return 1;
      }
    }
  }
  else {
    if (param_3 < 0x1e8) {
      if (((param_3 != 0x1a7) && (param_3 != 0x1b6)) && (param_3 != 0x1d4)) {
        return 0;
      }
      goto LAB_68053cba;
    }
    if (param_3 != 0x1e8) {
      if (param_3 == 0x209) goto LAB_68053d98;
      if (param_3 != 0x218) {
        return 0;
      }
      goto LAB_68053cba;
    }
  }
  param_4 = param_4 / 0x11;
  puVar2 = (undefined1 *)0x801e5040;
LAB_68053d86:
  thunk_EXT_FUN_0000f4a8(param_2,*(undefined4 *)(puVar2 + param_4 * 4));
  return 1;
}

