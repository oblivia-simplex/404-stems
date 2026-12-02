// FUN_68130cd0 @ 0x68130cd0 (226 bytes)

void FUN_68130cd0(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_cc [180];
  
  piVar3 = param_1 + 0xe;
  FUN_6808a910(piVar3,2,1);
  FUN_68088750(param_1[0xd],0,0,0x80,0x40);
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_68091eb8(param_1[0xd],0xffffffff);
                    /* "G:/xpage/work1/pages/bg_3row_m2_a" */
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_bg_3row_m2__68130db4);
  FUN_6809e3a0(auStack_cc,param_1[0x300]);
  FUN_6808a4d8(piVar3,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x16,1,3,0x37,
               3,0x37);
  bVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (bVar1 < 3) {
    FUN_6808a4d8(piVar3,2,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x41,1,3,
                 0x40,3,0x49);
  }
  uVar2 = FUN_681311c0(param_1);
  uVar2 = FUN_68130a50(uVar2,auStack_cc);
  FUN_68131528(uVar2,auStack_cc);
  FUN_6809e3e0(auStack_cc);
  return;
}

