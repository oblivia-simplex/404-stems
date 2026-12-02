// FUN_6807a0ce @ 0x6807a0ce (522 bytes)

int FUN_6807a0ce(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_64 [48];
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  
  uStack_28 = 0;
  thunk_EXT_FUN_0000f89e(auStack_64 + 0x18,0x18);
  thunk_EXT_FUN_0000f89e(auStack_64,0x18);
  iVar1 = FUN_68079a72(&uStack_28);
  iVar2 = FUN_680796d0(param_1);
  if (((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) || (param_2 == 0)) {
    iVar4 = 10;
    goto LAB_6807a2c8;
  }
  if (*(char *)(iVar2 + 0x2d) == '\x03') {
    uVar3 = FUN_6807b892(param_2,1);
  }
  else {
    uVar3 = FUN_6807b880(param_2);
  }
  if ((0xb < uVar3) || (iVar4 = FUN_6807b996(param_2,0x6807a394,1,0,1), iVar4 == 0)) {
    iVar4 = 0x12;
    goto LAB_6807a2c8;
  }
  iVar5 = iVar2 + 0xaa090;
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = uStack_28;
  *(undefined2 *)(iVar2 + 0xaa0b0) = 0x18;
  *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
  iVar4 = FUN_68079510(iVar2);
  if (iVar4 == 0) {
    iVar4 = FUN_68079fc6(iVar2);
    if (iVar4 == 1) {
      iVar4 = 0x31;
    }
    else {
      iVar4 = FUN_68078ef0(iVar2,param_2);
      if (iVar4 == 0) {
        if (*(char *)(iVar2 + 0x2d) == '\x03') {
          iVar4 = FUN_6807b7d8(param_2);
          if (iVar4 == 1) {
            iVar4 = FUN_6807b880(param_2);
            uVar7 = FUN_6807b7dc(param_2,1);
            FUN_6807f456(auStack_64,uVar7,0x16);
            auStack_64[iVar4] = 0;
          }
          else {
            uVar7 = FUN_6807b7dc(param_2,1);
            FUN_6807f50e(auStack_64,uVar7,0xb);
            auStack_64[uVar3 * 2] = 0;
            auStack_64[uVar3 * 2 + 1] = 0;
          }
          uVar7 = FUN_6807b7d8(param_2);
          iVar4 = FUN_6807b848(auStack_34,auStack_64,uVar7);
          if (iVar4 != 0) goto LAB_6807a2ae;
          iVar4 = FUN_6806bb08(iVar2,auStack_34);
        }
        else {
          FUN_6807ba14(param_2,0xb,auStack_64);
          iVar6 = FUN_6807b7d8(param_2);
          iVar4 = DAT_6807a390;
          if (iVar6 == 2) {
            if ((int)(*(uint *)(DAT_6807a390 + -4) << 0x1e) < 0) {
              *(uint *)(DAT_6807a390 + -4) = *(uint *)(DAT_6807a390 + -4) & 0xfffffffc | 1;
              FUN_6806ac32(auStack_64 + 0x18,auStack_64);
              *(uint *)(iVar4 + -4) = *(uint *)(iVar4 + -4) & 0xfffffffc | 2;
            }
            else {
              FUN_6806ac32(auStack_64 + 0x18,auStack_64);
            }
            uVar3 = FUN_6807f41c(auStack_64 + 0x18);
            if (0xb < uVar3) {
              iVar4 = 0x12;
              goto LAB_6807a2ae;
            }
            FUN_6807f442(auStack_64,auStack_64 + 0x18);
            auStack_64[0xb] = 0;
          }
          if (uVar3 < 0xb) {
            auStack_64[uVar3] = 0;
          }
          iVar4 = FUN_68079050(iVar2,auStack_64);
        }
        if (((iVar4 == 0) && (iVar4 = FUN_6807848e(iVar2), iVar4 == 0)) &&
           ((iVar4 = FUN_6807849c(iVar2,0), iVar4 == 0 && (*(char *)(iVar2 + 0x2d) != '\x03')))) {
          iVar4 = FUN_67ff8474(iVar2,auStack_64);
        }
      }
    }
  }
LAB_6807a2ae:
  if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
    iVar4 = 0x11;
  }
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  *(int *)(iVar2 + 0xaa0b4) = iVar4;
  FUN_68078700(iVar5);
  if (iVar4 == 0) {
    return 0;
  }
LAB_6807a2c8:
  *(int *)(iVar1 + 0x11e8) = iVar4;
  return iVar4;
}

