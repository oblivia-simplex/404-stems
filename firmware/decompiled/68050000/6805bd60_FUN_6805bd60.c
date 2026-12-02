// FUN_6805bd60 @ 0x6805bd60 (962 bytes)

undefined4 FUN_6805bd60(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((((0 < *(int *)(param_3 + 0x8c)) &&
       (pbVar1 = (byte *)FUN_68088630(param_3,0), pbVar1 != (byte *)0x0)) && (*pbVar1 - 0x20 < 0x5f)
      ) && (*pbVar1 != 0x2f)) {
    iVar2 = FUN_68039cd0(pbVar1);
    if (-1 < iVar2) {
      uVar3 = FUN_6815bd20(param_2,pbVar1,param_3,param_4);
      return uVar3;
    }
                    /* "XITEM_BG_STRING" */
    iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_BG_STRING_802400fa);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
                    /* "XITEM_FRAME_RECT" */
      iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_FRAME_RECT_80240200);
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
                    /* "XITEM_LINE" */
        iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_LINE_8023fe99);
        if (iVar2 == 0) {
          uVar3 = 2;
        }
        else {
                    /* "XITEM_HLINE" */
          iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_HLINE_802400c4);
          if (iVar2 == 0) {
            uVar3 = 3;
          }
          else {
                    /* "XITEM_VLINE" */
            iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_VLINE_802400d0);
            if (iVar2 == 0) {
              uVar3 = 4;
            }
            else {
                    /* "XITEM_WALLPAPER" */
              iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_WALLPAPER_80240156);
              if (iVar2 == 0) {
                uVar3 = 5;
              }
              else {
                    /* "XITEM_BACKGROUND" */
                iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_BACKGROUND_80240070);
                if (iVar2 == 0) {
                  uVar3 = 6;
                }
                else {
                    /* "XITEM_BACKGROUND_FADE" */
                  iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_BACKGROUND_FADE_80240081);
                  if (iVar2 == 0) {
                    uVar3 = 7;
                  }
                  else {
                    /* "XITEM_BG_IMAGE" */
                    iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_BG_IMAGE_802400a5);
                    if (iVar2 == 0) {
                      uVar3 = 8;
                    }
                    else {
                    /* "XITEM_FADE_RECT" */
                      iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_FADE_RECT_802401f0);
                      if (iVar2 == 0) {
                        uVar3 = 9;
                      }
                      else {
                    /* "XITEM_FADE_RECT_INDV" */
                        iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_FADE_RECT_INDV_8024023e);
                        if (iVar2 == 0) {
                          uVar3 = 10;
                        }
                        else {
                    /* "XITEM_XFADE_RECT" */
                          iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_XFADE_RECT_802401ce);
                          if (iVar2 == 0) {
                            uVar3 = 0xb;
                          }
                          else {
                    /* "XITEM_YFADE_RECT" */
                            iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_YFADE_RECT_802401df);
                            if (iVar2 == 0) {
                              uVar3 = 0xc;
                            }
                            else {
                    /* "XITEM_FLOAT_WINDOW" */
                              iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_FLOAT_WINDOW_80240253);
                              if (iVar2 == 0) {
                                uVar3 = 0xd;
                              }
                              else {
                    /* "XITEM_FLOAT_WINDOW2" */
                                iVar2 = thunk_EXT_FUN_0000f948
                                                  (pbVar1,s_XITEM_FLOAT_WINDOW2_8024005c);
                                if (iVar2 == 0) {
                                  uVar3 = 0xe;
                                }
                                else {
                    /* "XITEM_BOX_LINE" */
                                  iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_BOX_LINE_802400dc);
                                  if (iVar2 == 0) {
                                    uVar3 = 0xf;
                                  }
                                  else {
                    /* "XITEM_SET_VALUE_COLOR" */
                                    iVar2 = thunk_EXT_FUN_0000f948
                                                      (pbVar1,s_XITEM_SET_VALUE_COLOR_80240166);
                                    if (iVar2 == 0) {
                                      uVar3 = 0x10;
                                    }
                                    else {
                    /* "XITEM_CLEAR" */
                                      iVar2 = thunk_EXT_FUN_0000f948(pbVar1,s_XITEM_CLEAR_8024014a);
                                      if (iVar2 == 0) {
                                        uVar3 = 0x11;
                                      }
                                      else {
                    /* "XITEM_HELP_BUTTON" */
                                        iVar2 = thunk_EXT_FUN_0000f948
                                                          (pbVar1,s_XITEM_HELP_BUTTON_80240126);
                                        if (iVar2 == 0) {
                                          uVar3 = 0x12;
                                        }
                                        else {
                    /* "XITEM_PATH" */
                                          iVar2 = thunk_EXT_FUN_0000f948
                                                            (pbVar1,s_XITEM_PATH_8024010a);
                                          if (iVar2 == 0) {
                                            uVar3 = 0x13;
                                          }
                                          else {
                    /* "XITEM_HELP_FILE" */
                                            iVar2 = thunk_EXT_FUN_0000f948
                                                              (pbVar1,s_XITEM_HELP_FILE_802400b4);
                                            if (iVar2 == 0) {
                                              uVar3 = 0x14;
                                            }
                                            else {
                    /* "XPRM_VALUE_POS" */
                                              iVar2 = thunk_EXT_FUN_0000f948
                                                                (pbVar1,s_XPRM_VALUE_POS_802401bf);
                                              if (iVar2 == 0) {
                                                uVar3 = 0x15;
                                              }
                                              else {
                    /* "XPRM_VALUE_WIDTH" */
                                                iVar2 = thunk_EXT_FUN_0000f948
                                                                  (pbVar1,
                                                  s_XPRM_VALUE_WIDTH_80240115);
                                                if (iVar2 == 0) {
                                                  uVar3 = 0x16;
                                                }
                                                else {
                    /* "XPRM_VALUE_FONT" */
                                                  iVar2 = thunk_EXT_FUN_0000f948
                                                                    (pbVar1,
                                                  s_XPRM_VALUE_FONT_8024021c);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x17;
                                                  }
                                                  else {
                    /* "XPRM_VALUE_BOX" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XPRM_VALUE_BOX_80240266);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x18;
                                                  }
                                                  else {
                    /* "XPRM_VALUE_BOX1" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XPRM_VALUE_BOX1_8024004c);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x19;
                                                  }
                                                  else {
                    /* "XPRM_VALUE_BOX_RO" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XPRM_VALUE_BOX_RO_80240138);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x1a;
                                                  }
                                                  else {
                    /* "XPRM_WATCH_SCRIPT" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XPRM_WATCH_SCRIPT_8024022c);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x1b;
                                                  }
                                                  else {
                    /* "XPRM_WATCH_CURSOR" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XPRM_WATCH_CURSOR_8024018d);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x1c;
                                                  }
                                                  else {
                    /* "XPRM_SET_VALUE" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XPRM_SET_VALUE_802400eb);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x1d;
                                                  }
                                                  else {
                    /* "XPRM_SET_CURSOR" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XPRM_SET_CURSOR_8024019f);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x1e;
                                                  }
                                                  else {
                    /* "XPRM_FIND_CURSOR" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XPRM_FIND_CURSOR_8024017c);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x1f;
                                                  }
                                                  else {
                    /* "XITEM_FKEY" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,s_XITEM_FKEY_80240275)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      uVar3 = 0x20;
                                                    }
                                                    else {
                    /* "XITEM_EXIT" */
                                                      iVar2 = thunk_EXT_FUN_0000f948
                                                                        (pbVar1,
                                                  s_XITEM_EXIT_80240211);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x21;
                                                  }
                                                  else {
                    /* "XITEM_DEBUG_STR" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XITEM_DEBUG_STR_802401af);
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x22;
                                                  }
                                                  else {
                    /* "XITEM_INCLUDE" */
                                                    iVar2 = thunk_EXT_FUN_0000f948
                                                                      (pbVar1,
                                                  s_XITEM_INCLUDE_80240097);
                                                  if (iVar2 != 0) {
                                                    return 0;
                                                  }
                                                  uVar3 = 0x23;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_680c3518(param_1,param_2,uVar3,param_3,param_4);
  }
  return 0;
}

