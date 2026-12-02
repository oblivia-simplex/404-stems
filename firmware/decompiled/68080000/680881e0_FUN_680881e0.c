// FUN_680881e0 @ 0x680881e0 (380 bytes)

int * FUN_680881e0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_230 [512];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [20];
  
  FUN_67ff7020(auStack_24);
  local_2c = 0xf00140;
  local_28 = 0x80140;
  local_30 = 0x504d4253;
  uVar1 = thunk_EXT_FUN_0000f4a8(auStack_230,param_1);
  FUN_6809b880(uVar1,s__s_image_03d_img_8023dd65 + 0xd);
  iVar2 = FUN_67ff7030(auStack_24,auStack_230);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
    goto LAB_680882a6;
  }
  FUN_67ff7150(auStack_24);
  FUN_6809b200(auStack_24,&local_30,0xc);
  if ((char)local_30 == 'S') {
    uVar3 = local_30 >> 8 & 0xff;
    bVar6 = uVar3 == 0x42;
    if (bVar6) {
      uVar3 = local_30 >> 0x10 & 0xff;
    }
    if (((!bVar6 || uVar3 != 0x4d) || (local_30._3_1_ != 'P')) ||
       ((local_2c & 0xffff) - 1 >> 0xb != 0)) goto LAB_68088258;
    if ((((int)local_2c._2_2_ - 1U & 0xffff) >> 0xb != 0) ||
       (0x5dc00 < (int)((int)local_2c._2_2_ * (local_2c & 0xffff)))) goto LAB_68088258;
    if ((0x1f < (int)local_28._2_1_ - 1U) ||
       (((1 << ((int)local_28._2_1_ - 1U & 0xff) & 0x80008083U) == 0 || (1 < local_28._3_1_))))
    goto LAB_68088258;
    piVar4 = (int *)FUN_6808a7b8();
    if (piVar4 != (int *)0x0) {
      if (local_28._3_1_ == '\0') {
        iVar2 = FUN_6809b200(auStack_24,piVar4[1],piVar4[4]);
      }
      else {
        iVar2 = piVar4[4];
        iVar5 = thunk_FUN_680a8728(iVar2);
        if (iVar5 == 0) {
          iVar2 = 0;
        }
        else {
          FUN_6809b200(auStack_24,iVar5,iVar2);
          iVar2 = FUN_67ff6ee8(piVar4[1],iVar5,iVar2);
          thunk_FUN_680a8768(iVar5);
        }
      }
      if (iVar2 != piVar4[4]) goto LAB_68088290;
      goto LAB_6808829a;
    }
LAB_68088298:
    piVar4 = (int *)0x0;
  }
  else {
LAB_68088258:
    iVar2 = FUN_67ff7150(auStack_24);
    if ((iVar2 != 0x4b00) || (piVar4 = (int *)FUN_6808a7b8(0x140,0xf0,2), piVar4 == (int *)0x0))
    goto LAB_68088298;
    FUN_67ff70b0(auStack_24,0,0);
    iVar2 = FUN_6809b200(auStack_24,piVar4[1],piVar4[4]);
    if (iVar2 != piVar4[4]) {
LAB_68088290:
      (**(code **)(*piVar4 + 4))(piVar4);
      goto LAB_68088298;
    }
  }
LAB_6808829a:
  FUN_67ff7108(auStack_24);
LAB_680882a6:
  FUN_68082fe8(auStack_24);
  return piVar4;
}

