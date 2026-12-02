// FUN_680f88c8 @ 0x680f88c8 (742 bytes)

void FUN_680f88c8(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  *(undefined1 *)(param_1 + 0x1acc) = 1;
  uVar6 = 0;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x9f,0);
  *(undefined4 *)(param_1 + 0x1a98) = uVar2;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  iVar7 = param_1 + 0x38;
  *(undefined4 *)(param_1 + 0x1ac8) = 0;
  uVar2 = FUN_6808a4d8(iVar7,0,0x80059bb9,0x80240c64,0,0x14,0x80,0x40);
  *(undefined4 *)(param_1 + 0x1a80) = uVar2;
  iVar3 = FUN_6808a4d8(iVar7,1,0x80056e91,0x80240c64,0xb,0x14,0x76,0x1e,0);
  *(int *)(param_1 + 0x1a84) = iVar3;
  *(undefined4 *)(iVar3 + 0xa0) = *(undefined4 *)(param_1 + 0x1ac8);
  FUN_68095ad8();
  iVar3 = FUN_6808a4d8(iVar7,1,0x80056e91,0x80240c64,0xb,0x1f,0x76,0x29,0);
  *(int *)(param_1 + 0x1a88) = iVar3;
  *(int *)(iVar3 + 0xa0) = *(int *)(param_1 + 0x1ac8) + 1;
  FUN_68095ad8();
  iVar3 = FUN_6808a4d8(iVar7,1,0x80056e91,0x80240c64,0xb,0x2a,0x76,0x34,0);
  *(int *)(param_1 + 0x1a8c) = iVar3;
  *(int *)(iVar3 + 0xa0) = *(int *)(param_1 + 0x1ac8) + 2;
  FUN_68095ad8();
  iVar3 = FUN_6808a4d8(iVar7,1,0x80056e91,0x80240c64,0xb,0x35,0x76,0x3f,0);
  *(int *)(param_1 + 0x1a90) = iVar3;
  *(int *)(iVar3 + 0xa0) = *(int *)(param_1 + 0x1ac8) + 3;
  FUN_68095ad8();
  uVar2 = FUN_6808a4d8(iVar7,1,0x80059fb1,0x80240c64,0,0,0x80,0x13);
  *(undefined4 *)(param_1 + 0x1a94) = uVar2;
  (*(code *)**(undefined4 **)(param_1 + 0x1a6c))(param_1 + 0x1a6c,0,0,0);
  *(undefined1 *)(param_1 + 0x1ab8) = 1;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x32,0);
  *(undefined4 *)(param_1 + 0x1abc) = uVar2;
  FUN_680a8190(&DAT_82dffc88,0x49,0);
  uVar2 = FUN_6809f938();
  *(undefined4 *)(param_1 + 0x1ac0) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x4b,0);
  *(undefined4 *)(param_1 + 0x1ac4) = uVar2;
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
  *(int *)(param_1 + 0x1a9c) = iVar3;
  *(int *)(param_1 + 0x1aa0) = iVar3 + -0x2f;
  uVar2 = prm_get(&DAT_82e009d0,0x77,(int)(short)(iVar3 + -0x2f));
  *(undefined4 *)(param_1 + 0x1aa4) = uVar2;
  uVar2 = prm_get(&DAT_82e009d0,0x6e,(int)*(short *)(param_1 + 0x1aa0));
  iVar3 = *(int *)(param_1 + 0x1a94);
  uVar5 = *(undefined4 *)(param_1 + 0x1a98);
  *(undefined4 *)(param_1 + 0x1aa8) = uVar2;
  *(undefined4 *)(iVar3 + 0xa0) = *(undefined4 *)(param_1 + 0x1ac0);
  *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(param_1 + 0x1aa0);
  *(undefined4 *)(iVar3 + 0xa4) = *(undefined4 *)(param_1 + 0x1ac4);
  *(undefined4 *)(iVar3 + 0xac) = *(undefined4 *)(param_1 + 0x1abc);
  uVar2 = *(undefined4 *)(param_1 + 0x1a9c);
  *(undefined4 *)(iVar3 + 0xa8) = uVar5;
  FUN_67ffd0e8((int)(short)uVar5,uVar2);
  thunk_EXT_FUN_0000408c(5);
  iVar3 = func_0x68000248();
  if (iVar3 == 0) {
    uVar6 = 0xffffffff;
  }
  iVar7 = *(int *)(param_1 + 0x1a84);
  *(undefined4 *)(param_1 + 0x1ab4) = 3;
  uVar2 = *(undefined4 *)(param_1 + 0x1aa4);
  *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(param_1 + 0x1aa0);
  *(undefined4 *)(iVar7 + 0xb0) = uVar2;
  cVar1 = *(char *)(iVar7 + 0xa4);
  *(undefined4 *)(iVar7 + 0xb4) = *(undefined4 *)(param_1 + 0x1aa8);
  *(undefined1 *)(iVar7 + 0xb8) = *(undefined1 *)(param_1 + 0x1ab8);
  *(undefined4 *)(param_1 + 0x1aac) = uVar6;
  *(int *)(param_1 + 0x1ab0) = iVar3;
  if (cVar1 != '\0') {
    FUN_68095ad8(iVar7);
    iVar7 = *(int *)(param_1 + 0x1a84);
    iVar3 = *(int *)(param_1 + 0x1ab0);
  }
  *(int *)(iVar7 + 0xa8) = iVar3;
  FUN_68095ad8(iVar7);
  iVar3 = *(int *)(param_1 + 0x1a88);
  uVar2 = *(undefined4 *)(param_1 + 0x1aa4);
  *(undefined4 *)(iVar3 + 0xac) = *(undefined4 *)(param_1 + 0x1aa0);
  *(undefined4 *)(iVar3 + 0xb0) = uVar2;
  *(undefined4 *)(iVar3 + 0xb4) = *(undefined4 *)(param_1 + 0x1aa8);
  *(undefined1 *)(iVar3 + 0xb8) = *(undefined1 *)(param_1 + 0x1ab8);
  if (*(char *)(iVar3 + 0xa4) != '\0') {
    FUN_68095ad8();
    iVar3 = *(int *)(param_1 + 0x1a88);
  }
  *(undefined4 *)(iVar3 + 0xa8) = *(undefined4 *)(param_1 + 0x1ab0);
  FUN_68095ad8();
  iVar3 = *(int *)(param_1 + 0x1a8c);
  uVar2 = *(undefined4 *)(param_1 + 0x1aa4);
  *(undefined4 *)(iVar3 + 0xac) = *(undefined4 *)(param_1 + 0x1aa0);
  *(undefined4 *)(iVar3 + 0xb0) = uVar2;
  *(undefined4 *)(iVar3 + 0xb4) = *(undefined4 *)(param_1 + 0x1aa8);
  *(undefined1 *)(iVar3 + 0xb8) = *(undefined1 *)(param_1 + 0x1ab8);
  if (*(char *)(iVar3 + 0xa4) != '\0') {
    FUN_68095ad8();
    iVar3 = *(int *)(param_1 + 0x1a8c);
  }
  *(undefined4 *)(iVar3 + 0xa8) = *(undefined4 *)(param_1 + 0x1ab0);
  FUN_68095ad8();
  iVar3 = *(int *)(param_1 + 0x1a90);
  uVar2 = *(undefined4 *)(param_1 + 0x1aa4);
  *(undefined4 *)(iVar3 + 0xac) = *(undefined4 *)(param_1 + 0x1aa0);
  *(undefined4 *)(iVar3 + 0xb0) = uVar2;
  *(undefined4 *)(iVar3 + 0xb4) = *(undefined4 *)(param_1 + 0x1aa8);
  *(undefined1 *)(iVar3 + 0xb8) = *(undefined1 *)(param_1 + 0x1ab8);
  if (*(char *)(iVar3 + 0xa4) != '\0') {
    FUN_68095ad8();
    iVar3 = *(int *)(param_1 + 0x1a90);
  }
  *(undefined4 *)(iVar3 + 0xa8) = *(undefined4 *)(param_1 + 0x1ab0);
  FUN_68095ad8();
  uVar4 = *(uint *)(param_1 + 0x1aac);
  if (3 < uVar4) {
    return;
  }
  if (uVar4 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x1a84) + 0xa4) = 1;
    FUN_68095ad8();
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x1a84) + 0xa4) = 0;
    FUN_68095ad8();
    if (uVar4 == 1) {
      *(undefined1 *)(*(int *)(param_1 + 0x1a88) + 0xa4) = 1;
      FUN_68095ad8();
      goto LAB_680f8c30;
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x1a88) + 0xa4) = 0;
  FUN_68095ad8();
  if (uVar4 == 2) {
    *(undefined1 *)(*(int *)(param_1 + 0x1a8c) + 0xa4) = 1;
    FUN_68095ad8();
    *(undefined1 *)(*(int *)(param_1 + 0x1a90) + 0xa4) = 0;
    FUN_68095ad8();
    return;
  }
LAB_680f8c30:
  *(undefined1 *)(*(int *)(param_1 + 0x1a8c) + 0xa4) = 0;
  FUN_68095ad8();
  *(bool *)(*(int *)(param_1 + 0x1a90) + 0xa4) = uVar4 == 3;
  FUN_68095ad8();
  return;
}

