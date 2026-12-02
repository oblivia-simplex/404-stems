// FUN_68108768 @ 0x68108768 (118 bytes)

void FUN_68108768(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1[0x6a4];
  param_1[0x6a4] = iVar2 + 1;
  if (99 < iVar2) {
    *(char *)((int)param_1 + 0x1a8a) = '\0';
    param_1[0x6a4] = 0;
    return;
  }
  if (*(char *)((int)param_1 + 0x1a8a) == '\0') {
    return;
  }
  FUN_68088018(param_1,0x80244ace,0xffffff9e);
  switch(param_1[0x6a3]) {
  case 0:
    (**(code **)(*param_1 + 0x13c))(param_1,10,0x14,s_G__xpage_work1_pages_product_log_8023f624);
    break;
  case 1:
    FUN_68108978(param_1);
    break;
  case 2:
    (**(code **)(*param_1 + 0x13c))(param_1,10,0x14,s_G__xpage_work1_pages_product_log_8023f624);
    break;
  case 3:
    func_0x68108858(param_1);
    break;
  case 4:
    (**(code **)(*param_1 + 0x13c))(param_1,0,0,s_G__xpage_work1_pages_STARTUP_ST_80241161);
    break;
  case 5:
    (**(code **)(*param_1 + 0x13c))(param_1,0,0,s_G__xpage_work1_pages_STARTUP_BF_80241141);
  }
  uVar1 = (param_1[0x6a4] * 0xff) / 100;
  uVar1 = uVar1 | uVar1 * 0x100 | uVar1 * 0x10000;
  if ((int)uVar1 < 0) {
    iVar2 = 0;
    do {
      if (*(char *)(iVar2 + -0x7f443304) != '\x01') {
        FUN_6806d870((int)(short)iVar2,1,*(undefined4 *)(iVar2 * 4 + -0x7f4433cc));
        *(undefined1 *)(iVar2 + -0x7f443304) = 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x32);
  }
  else {
    iVar2 = 0;
    do {
      if (*(uint *)(iVar2 * 4 + -0x7f4433cc) == uVar1) {
        if (*(char *)(iVar2 + -0x7f443304) != '\x01') goto LAB_6808a814;
      }
      else {
        *(uint *)(iVar2 * 4 + -0x7f4433cc) = uVar1;
LAB_6808a814:
        FUN_6806d870((int)(short)iVar2,1,uVar1);
        *(undefined1 *)(iVar2 + -0x7f443304) = 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x32);
  }
  return;
}

