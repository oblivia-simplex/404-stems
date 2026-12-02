// FUN_6811a590 @ 0x6811a590 (216 bytes)

/* WARNING: Removing unreachable block (ram,0x6807f658) */
/* WARNING: Removing unreachable block (ram,0x6807f844) */
/* WARNING: Removing unreachable block (ram,0x680db4d6) */
/* WARNING: Removing unreachable block (ram,0x6807f644) */
/* WARNING: Removing unreachable block (ram,0x6807f638) */
/* WARNING: Removing unreachable block (ram,0x6807f63e) */
/* WARNING: Removing unreachable block (ram,0x6807f70c) */
/* WARNING: Removing unreachable block (ram,0x6807f650) */
/* WARNING: Removing unreachable block (ram,0x6807f694) */
/* WARNING: Removing unreachable block (ram,0x6807f7a4) */
/* WARNING: Removing unreachable block (ram,0x6807f69e) */
/* WARNING: Removing unreachable block (ram,0x6807f718) */
/* WARNING: Removing unreachable block (ram,0x6807f6a6) */
/* WARNING: Removing unreachable block (ram,0x680db468) */
/* WARNING: Removing unreachable block (ram,0x680db630) */
/* WARNING: Removing unreachable block (ram,0x680db634) */
/* WARNING: Removing unreachable block (ram,0x680db642) */
/* WARNING: Removing unreachable block (ram,0x680dc6dc) */
/* WARNING: Removing unreachable block (ram,0x680dc708) */
/* WARNING: Removing unreachable block (ram,0x680dc6ec) */
/* WARNING: Removing unreachable block (ram,0x680dc720) */
/* WARNING: Removing unreachable block (ram,0x680dc732) */
/* WARNING: Removing unreachable block (ram,0x680dc744) */
/* WARNING: Removing unreachable block (ram,0x680dc768) */
/* WARNING: Removing unreachable block (ram,0x680dc778) */
/* WARNING: Removing unreachable block (ram,0x680dc780) */
/* WARNING: Removing unreachable block (ram,0x680dc74a) */
/* WARNING: Removing unreachable block (ram,0x680dc738) */
/* WARNING: Removing unreachable block (ram,0x680dc79c) */
/* WARNING: Removing unreachable block (ram,0x680dc7a2) */
/* WARNING: Removing unreachable block (ram,0x680db64c) */
/* WARNING: Removing unreachable block (ram,0x680db65c) */
/* WARNING: Removing unreachable block (ram,0x680db672) */
/* WARNING: Removing unreachable block (ram,0x680db67e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6811a590(int *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  uint uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar7;
  int iVar8;
  undefined4 unaff_lr;
  
  thunk_FUN_680108b8();
  thunk_EXT_FUN_0000408c(500);
  uVar6 = param_1[0x31];
  if (uVar6 != 0xffffffff) {
    iVar8 = param_1[0x30];
    FUN_680a92e0(0x82e0e9b4);
    if (iVar8 <= (int)uVar6) {
      iVar7 = 0;
      do {
        iVar2 = thunk_FUN_6809e5d4(0x101);
        (**(code **)(*param_1 + 0x130))(param_1,0x80cfe999,iVar8 + iVar7);
        uVar3 = thunk_EXT_FUN_0000f4a8(iVar2,0x82fdcdfc);
        iVar4 = thunk_EXT_FUN_0000f54c(uVar3,0x2f);
        iVar5 = thunk_EXT_FUN_0000f562(iVar2);
        if (iVar4 != iVar5 + iVar2 + -1) {
          iVar4 = thunk_EXT_FUN_0000f562(iVar2);
          *(undefined2 *)(iVar2 + iVar4) = 0x2f;
        }
        thunk_EXT_FUN_0000f636(iVar2,0x80cfe999);
        FUN_680a92c0(0x82e0e9b4,iVar2,iVar7);
        iVar7 = iVar7 + 1;
      } while (~uVar6 + iVar8 + iVar7 != 0);
    }
    FUN_68092ac0(0x82e0e980,0,param_3);
    _DAT_805917c8 = 0x24;
    iRam805917cc = param_2;
    uVar6 = prm_get(&DAT_82e009d0,0,0xffffffff);
    bVar1 = prm_get(&DAT_82e009d0,1,0xffffffff);
    if (iRam805917cc == (uVar6 & 0xff) * 0x10 + (uint)bVar1) {
      prm_set(&DAT_82e009d0,1,bVar1 == 0,0xffffffff,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
    }
    (*(code *)0x1107)(_DAT_805917d0,1);
    return;
  }
  return;
}

