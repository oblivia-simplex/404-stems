// FUN_68121068 @ 0x68121068 (52 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68121068(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  uint uVar3;
  undefined4 unaff_r5;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_180 [168];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [168];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_68039070();
  iVar1 = *(int *)(param_1 + 0x1a80);
  iVar2 = iVar1 + -1;
  *(int *)(param_1 + 0x1a80) = iVar2;
  if (iVar2 == 0 || iVar1 < 1) {
    *(undefined4 *)(param_1 + 0x1a80) = 0;
    FUN_680a34b8();
    *(undefined1 *)(param_1 + 0x1a78) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x1a78) == '\0') {
    return;
  }
  uStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  if (*(char *)(param_1 + 0x1a79) != '\0') {
    if (*(int *)(param_1 + 0x1a74) != 0) {
      iVar1 = FUN_6809aa58(_DAT_80591b48);
      thunk_EXT_FUN_0000f64e(*(undefined4 *)(param_1 + 0x1a74),*(undefined4 *)(iVar1 + 4),0x2000);
    }
    *(undefined1 *)(param_1 + 0x1a79) = 0;
  }
  uStack_24 = uStack_20;
  if (*(int *)(param_1 + 0x1a80) < 1) {
    *(undefined1 *)(param_1 + 0x1a78) = 0;
    return;
  }
  switch(*(undefined4 *)(param_1 + 0x1a84)) {
  case 0:
    FUN_6809e3a0(auStack_d4,_DAT_80591b40);
    iVar1 = (*(int *)(param_1 + 0x1a80) << 6) / *(int *)(param_1 + 0x1a7c);
    if (iVar1 != 0) {
      iVar2 = FUN_6809aa58(_DAT_80591b48);
      thunk_EXT_FUN_0000f64e
                (*(undefined4 *)(iVar2 + 4),*(int *)(param_1 + 0x1a70) + iVar1 * -0x80 + 0x2000,
                 iVar1 << 7);
      FUN_68088100(iVar2);
    }
    break;
  case 1:
    FUN_6809e3a0(auStack_d4,_DAT_80591b40);
    iVar2 = (*(int *)(param_1 + 0x1a80) << 6) / *(int *)(param_1 + 0x1a7c);
    if (iVar2 != 0) {
      iVar1 = FUN_6809aa58(_DAT_80591b48);
      thunk_EXT_FUN_0000f64e
                (*(int *)(iVar1 + 4) + iVar2 * -0x80 + 0x2000,*(undefined4 *)(param_1 + 0x1a70),
                 iVar2 << 7);
      goto LAB_680f5570;
    }
    break;
  case 2:
    FUN_6809e3a0(auStack_d4,_DAT_80591b40);
    uVar3 = (*(int *)(param_1 + 0x1a80) << 7) / *(int *)(param_1 + 0x1a7c) & 0x7ffffffe;
    iVar1 = FUN_6809aa58(_DAT_80591b48);
    iVar2 = *(int *)(param_1 + 0x1a70);
    iVar8 = *(int *)(iVar1 + 4);
    iVar7 = 0;
    do {
      iVar4 = iVar8 + iVar7;
      iVar5 = (iVar2 - uVar3) + 0x80 + iVar7;
      thunk_EXT_FUN_0000f64e(iVar4,iVar5,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x80,iVar5 + 0x80,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x100,iVar5 + 0x100,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x180,iVar5 + 0x180,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x200,iVar5 + 0x200,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x280,iVar5 + 0x280,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x300,iVar5 + 0x300,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x380,iVar5 + 0x380,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x400,iVar5 + 0x400,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x480,iVar5 + 0x480,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x500,iVar5 + 0x500,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x580,iVar5 + 0x580,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x600,iVar5 + 0x600,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x680,iVar5 + 0x680,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x700,iVar5 + 0x700,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x780,iVar5 + 0x780,uVar3);
      iVar7 = iVar7 + 0x800;
    } while (iVar7 != 0x2000);
LAB_680f5570:
    FUN_68088100(iVar1);
    FUN_6809e3e0(auStack_d4);
    return;
  case 3:
    FUN_6809e3a0(auStack_d4,_DAT_80591b40);
    uVar3 = (*(int *)(param_1 + 0x1a80) << 7) / *(int *)(param_1 + 0x1a7c) & 0x7ffffffe;
    iVar1 = FUN_6809aa58(_DAT_80591b48);
    iVar2 = *(int *)(iVar1 + 4);
    iVar8 = *(int *)(param_1 + 0x1a70);
    iVar7 = 0;
    do {
      iVar4 = (iVar2 - uVar3) + 0x80 + iVar7;
      iVar5 = iVar8 + iVar7;
      thunk_EXT_FUN_0000f64e(iVar4,iVar5,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x80,iVar5 + 0x80,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x100,iVar5 + 0x100,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x180,iVar5 + 0x180,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x200,iVar5 + 0x200,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x280,iVar5 + 0x280,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x300,iVar5 + 0x300,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x380,iVar5 + 0x380,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x400,iVar5 + 0x400,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x480,iVar5 + 0x480,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x500,iVar5 + 0x500,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x580,iVar5 + 0x580,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x600,iVar5 + 0x600,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x680,iVar5 + 0x680,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x700,iVar5 + 0x700,uVar3);
      thunk_EXT_FUN_0000f64e(iVar4 + 0x780,iVar5 + 0x780,uVar3);
      iVar7 = iVar7 + 0x800;
    } while (iVar7 != 0x2000);
    FUN_68088100(iVar1);
    FUN_6809e3e0(auStack_d4);
    return;
  case 4:
    FUN_6809e3a0(auStack_180,_DAT_80591b40);
    FUN_6809e3a0(auStack_cc,_DAT_80591b40);
    iVar1 = (*(int *)(param_1 + 0x1a80) << 6) / *(int *)(param_1 + 0x1a7c);
    if (iVar1 != 0) {
      iVar2 = FUN_6809aa58(_DAT_80591b48);
      thunk_EXT_FUN_0000f64e
                (*(undefined4 *)(iVar2 + 4),*(int *)(param_1 + 0x1a70) + iVar1 * -0x80 + 0x2000,
                 iVar1 << 7);
      FUN_68088100(iVar2);
    }
    FUN_6809e3e0(auStack_cc);
    iVar1 = 0x40 - (*(int *)(param_1 + 0x1a80) << 6) / *(int *)(param_1 + 0x1a7c);
    if (iVar1 != 0) {
      iVar2 = FUN_6809aa58(_DAT_80591b48);
      thunk_EXT_FUN_0000f64e
                (*(int *)(iVar2 + 4) + iVar1 * -0x80 + 0x2000,*(undefined4 *)(param_1 + 0x1a74),
                 iVar1 * 0x80);
      FUN_68088100(iVar2);
    }
    FUN_6809e3e0(auStack_180);
    return;
  case 5:
    FUN_6809e3a0(auStack_180,_DAT_80591b40);
    FUN_6809e3a0(auStack_cc,_DAT_80591b40);
    iVar1 = (*(int *)(param_1 + 0x1a80) << 6) / *(int *)(param_1 + 0x1a7c);
    if (iVar1 != 0) {
      iVar2 = FUN_6809aa58(_DAT_80591b48);
      thunk_EXT_FUN_0000f64e
                (*(int *)(iVar2 + 4) + iVar1 * -0x80 + 0x2000,*(undefined4 *)(param_1 + 0x1a70),
                 iVar1 << 7);
      FUN_68088100(iVar2);
    }
    FUN_6809e3e0(auStack_cc);
    iVar1 = 0x40 - (*(int *)(param_1 + 0x1a80) << 6) / *(int *)(param_1 + 0x1a7c);
    if (iVar1 != 0) {
      iVar2 = FUN_6809aa58(_DAT_80591b48);
      thunk_EXT_FUN_0000f64e
                (*(undefined4 *)(iVar2 + 4),*(int *)(param_1 + 0x1a74) + iVar1 * -0x80 + 0x2000,
                 iVar1 * 0x80);
      FUN_68088100(iVar2);
    }
    FUN_6809e3e0(auStack_180);
    return;
  case 6:
    uStack_20 = uStack_1c;
    FUN_6809e3a0(auStack_d8,_DAT_80591b40);
    uVar3 = (*(int *)(param_1 + 0x1a80) << 7) / *(int *)(param_1 + 0x1a7c) & 0x7ffffffe;
    iVar1 = FUN_6809aa58(_DAT_80591b48);
    iVar2 = *(int *)(param_1 + 0x1a70);
    iVar7 = *(int *)(iVar1 + 4);
    iVar8 = 0;
    do {
      iVar5 = iVar7 + iVar8;
      iVar4 = (iVar2 - uVar3) + 0x80 + iVar8;
      thunk_EXT_FUN_0000f64e(iVar5,iVar4,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x80,iVar4 + 0x80,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x100,iVar4 + 0x100,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x180,iVar4 + 0x180,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x200,iVar4 + 0x200,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x280,iVar4 + 0x280,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x300,iVar4 + 0x300,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x380,iVar4 + 0x380,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x400,iVar4 + 0x400,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x480,iVar4 + 0x480,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x500,iVar4 + 0x500,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x580,iVar4 + 0x580,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x600,iVar4 + 0x600,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x680,iVar4 + 0x680,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x700,iVar4 + 0x700,uVar3);
      thunk_EXT_FUN_0000f64e(iVar5 + 0x780,iVar4 + 0x780,uVar3);
      iVar8 = iVar8 + 0x800;
    } while (iVar8 != 0x2000);
    FUN_68088100(iVar1);
    FUN_6809e3e0(auStack_d8);
    FUN_6809e3a0(auStack_d8,_DAT_80591b40);
    uVar3 = (*(int *)(param_1 + 0x1a80) << 7) / *(int *)(param_1 + 0x1a7c) & 0x7ffffffe;
    iVar1 = 0x80 - uVar3;
    if (iVar1 != 0) {
      iVar2 = FUN_6809aa58(_DAT_80591b48);
      iVar7 = *(int *)(iVar2 + 4);
      iVar4 = *(int *)(param_1 + 0x1a74);
      iVar8 = 0;
      do {
        iVar5 = iVar7 + uVar3 + iVar8;
        iVar6 = iVar4 + iVar8;
        thunk_EXT_FUN_0000f64e(iVar5,iVar6,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x80,iVar6 + 0x80,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x100,iVar6 + 0x100,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x180,iVar6 + 0x180,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x200,iVar6 + 0x200,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x280,iVar6 + 0x280,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x300,iVar6 + 0x300,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x380,iVar6 + 0x380,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x400,iVar6 + 0x400,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x480,iVar6 + 0x480,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x500,iVar6 + 0x500,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x580,iVar6 + 0x580,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x600,iVar6 + 0x600,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x680,iVar6 + 0x680,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x700,iVar6 + 0x700,iVar1);
        thunk_EXT_FUN_0000f64e(iVar5 + 0x780,iVar6 + 0x780,iVar1);
        iVar8 = iVar8 + 0x800;
      } while (iVar8 != 0x2000);
      FUN_68088100(iVar2);
    }
    FUN_6809e3e0(auStack_d8);
    return;
  case 7:
    FUN_680f50a8(param_1 + 0x1a6c);
    return;
  default:
    return;
  }
  FUN_6809e3e0(auStack_d4);
  return;
}

