// FUN_680f50a8 @ 0x680f50a8 (656 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f50a8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_d8 [180];
  
  FUN_6809e3a0(auStack_d8,_DAT_80591b40);
  uVar3 = (*(int *)(param_1 + 0x14) << 7) / *(int *)(param_1 + 0x10) & 0x7ffffffe;
  iVar1 = FUN_6809aa58(_DAT_80591b48);
  iVar2 = *(int *)(iVar1 + 4);
  iVar7 = *(int *)(param_1 + 4);
  iVar8 = 0;
  do {
    iVar5 = (iVar2 - uVar3) + 0x80 + iVar8;
    iVar4 = iVar7 + iVar8;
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
  uVar3 = (*(int *)(param_1 + 0x14) << 7) / *(int *)(param_1 + 0x10) & 0x7ffffffe;
  iVar1 = 0x80 - uVar3;
  if (iVar1 != 0) {
    iVar2 = FUN_6809aa58(_DAT_80591b48);
    iVar7 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(iVar2 + 4);
    iVar8 = 0;
    do {
      iVar5 = iVar4 + iVar8;
      iVar6 = iVar7 + uVar3 + iVar8;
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
}

