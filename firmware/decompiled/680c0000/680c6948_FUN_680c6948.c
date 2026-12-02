// FUN_680c6948 @ 0x680c6948 (106 bytes)

int FUN_680c6948(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_210 [512];
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  if (param_2 < 1) {
    param_2 = FUN_680854f8(0x10);
    param_2 = param_2 + 1;
  }
  if (0xf < param_2) {
    param_2 = 0x10;
  }
  uVar1 = FUN_680b1f00();
                    /* "%s/image%03d.img" */
  thunk_EXT_FUN_0000e680(auStack_210,s__s_image_03d_img_8023dd65,uVar1,param_2);
  iVar2 = FUN_6803a170(auStack_210);
  if (iVar2 != 0) {
    return iVar2;
  }
                    /* "G:/XPAGE/WORK1/wallpaper/wallpaper_%d.img" */
  thunk_EXT_FUN_0000e680(auStack_210,s_G__XPAGE_WORK1_wallpaper_wallpap_8023dd3b,param_2);
  iVar2 = FUN_680881e0(auStack_210);
  return iVar2;
}

