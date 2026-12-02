// FUN_6803a170 @ 0x6803a170 (372 bytes)

int * FUN_6803a170(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_244 [512];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  
  FUN_68038f78(auStack_38);
  local_40 = 0xf00140;
  local_3c = 0x80140;
  local_44 = 0x504d4253;
  uVar1 = thunk_EXT_FUN_0000f4a8(auStack_244,param_1);
  FUN_6809b880(uVar1,s__s_image_03d_img_8023dd65 + 0xd);
  iVar2 = FUN_68038de0(auStack_38,auStack_244,0xffffffff);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
    goto LAB_6803a22e;
  }
  FUN_680888a0(auStack_38,&local_44,0xc);
  if ((char)local_44 == 'S') {
    uVar3 = local_44 >> 8 & 0xff;
    bVar6 = uVar3 == 0x42;
    if (bVar6) {
      uVar3 = local_44 >> 0x10 & 0xff;
    }
    if (((!bVar6 || uVar3 != 0x4d) || (local_44._3_1_ != 'P')) ||
       ((local_40 & 0xffff) - 1 >> 0xb != 0)) goto LAB_6803a1e4;
    if ((((int)local_40._2_2_ - 1U & 0xffff) >> 0xb != 0) ||
       (0x5dc00 < (int)((int)local_40._2_2_ * (local_40 & 0xffff)))) goto LAB_6803a1e4;
    if ((0x1f < (int)local_3c._2_1_ - 1U) ||
       (((1 << ((int)local_3c._2_1_ - 1U & 0xff) & 0x80008083U) == 0 || (1 < local_3c._3_1_))))
    goto LAB_6803a1e4;
    piVar4 = (int *)FUN_6808a7b8();
    if (piVar4 != (int *)0x0) {
      if (local_3c._3_1_ == '\0') {
        iVar2 = FUN_680888a0(auStack_38,piVar4[1],piVar4[4]);
      }
      else {
        iVar2 = piVar4[4];
        iVar5 = thunk_FUN_680a8728(iVar2);
        if (iVar5 == 0) {
          iVar2 = 0;
        }
        else {
          FUN_680888a0(auStack_38,iVar5,iVar2);
          iVar2 = FUN_67ff6ee8(piVar4[1],iVar5,iVar2);
          thunk_FUN_680a8768(iVar5);
        }
      }
      if (iVar2 != piVar4[4]) goto LAB_6803a218;
      goto LAB_6803a222;
    }
LAB_6803a220:
    piVar4 = (int *)0x0;
  }
  else {
LAB_6803a1e4:
    if ((local_34 != 0x4b00) || (piVar4 = (int *)FUN_6808a7b8(0x140,0xf0,2), piVar4 == (int *)0x0))
    goto LAB_6803a220;
    FUN_68038e90(auStack_38,0,0);
    iVar2 = FUN_680888a0(auStack_38,piVar4[1],piVar4[4]);
    if (iVar2 != piVar4[4]) {
LAB_6803a218:
      (**(code **)(*piVar4 + 4))(piVar4);
      goto LAB_6803a220;
    }
  }
LAB_6803a222:
  FUN_68038f38(auStack_38);
LAB_6803a22e:
  FUN_68038fe0(auStack_38);
  return piVar4;
}

