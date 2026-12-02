// FUN_680c69e0 @ 0x680c69e0 (312 bytes)

void FUN_680c69e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined1 auStack_224 [512];
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  FUN_68088148(*(int *)(param_1 + 4),0);
  if (*(int *)(param_1 + 4) == 0) {
    return;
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
  thunk_EXT_FUN_0000e680(auStack_224,s__s_image_03d_img_8023dd65,uVar1,param_2);
  piVar2 = (int *)FUN_6803a170(auStack_224);
  if (piVar2 == (int *)0x0) {
                    /* "G:/XPAGE/WORK1/wallpaper/wallpaper_%d.img" */
    thunk_EXT_FUN_0000e680(auStack_224,s_G__XPAGE_WORK1_wallpaper_wallpap_8023dd3b,param_2);
    piVar2 = (int *)FUN_680881e0(auStack_224);
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 4);
  sVar5 = *(short *)(iVar3 + 8);
  if ((int)(short)piVar2[2] < (int)sVar5) {
    sVar6 = *(short *)(iVar3 + 10);
    if ((int)*(short *)((int)piVar2 + 10) < (int)sVar6) {
      if ((((int)(short)piVar2[2] <= (int)(short)(sVar5 - (sVar5 >> 0xf)) >> 1) &&
          ((int)*(short *)((int)piVar2 + 10) <= (int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1)) &&
         (piVar4 = (int *)FUN_68086a78(piVar2 + 1,2,2), piVar4 != (int *)0x0)) {
        iVar3 = (int)sVar5 - (int)(short)piVar4[2];
        iVar7 = (int)sVar6 - (int)*(short *)((int)piVar4 + 10);
        sVar5 = (short)((uint)(iVar3 - (iVar3 >> 0x1f)) >> 1);
        sVar6 = (short)((uint)(iVar7 - (iVar7 >> 0x1f)) >> 1);
        FUN_6809e710(auStack_224,0,0);
        FUN_6809e730(auStack_224,(int)(short)piVar4[2],(int)*(short *)((int)piVar4 + 10));
        if (iVar3 < -1) {
          sVar5 = 0;
        }
        if (iVar7 < -1) {
          sVar6 = 0;
        }
        FUN_67fe84b8(*(undefined4 *)(param_1 + 4),piVar4,(int)sVar5,(int)sVar6,auStack_224,1);
        (**(code **)(*piVar4 + 4))(piVar4);
      }
      goto LAB_680c6b0a;
    }
  }
  FUN_6803df90(iVar3,piVar2);
LAB_680c6b0a:
  (**(code **)(*piVar2 + 4))(piVar2);
  return;
}

