// FUN_680c9328 @ 0x680c9328 (86 bytes)

void FUN_680c9328(int *param_1)

{
  FUN_68091eb8(param_1[0xd],0);
  *(undefined1 *)(param_1 + 0x69c) = 0;
  *(undefined1 *)(param_1 + 0x6a1) = 0;
  param_1[0x69b] = param_1[0x11];
                    /* "XITEM_HTAB(0, 0, "%s", %d, %d, 0, 127, %d)" */
                    /* "TRIGGER" */
  FUN_680854b0(param_1 + 0xe,s_XITEM_HTAB_0__0____s____d___d__0_680c9380,
               s_TRIGGER_LED_BUS_COLOR_PAD_COLOR_680c93ac,0x1d,0,0x1e);
  uRam82dffc7c = uRam80591c34;
  (**(code **)(*param_1 + 0x158))(param_1);
  param_1[0x69e] = 0;
  return;
}

