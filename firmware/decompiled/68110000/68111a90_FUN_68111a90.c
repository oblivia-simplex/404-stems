// FUN_68111a90 @ 0x68111a90 (400 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68111a90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uVar1 = FUN_68088648(param_2,1);
  *(undefined4 *)(param_1 + 0xc0) = uVar1;
  uVar1 = FUN_68088648(param_2,2);
  *(undefined4 *)(param_1 + 0xc4) = uVar1;
  uVar1 = FUN_68088648(param_2,3);
  *(undefined4 *)(param_1 + 200) = uVar1;
  uVar1 = FUN_68088648(param_2,4);
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  uVar1 = FUN_68088630(param_2,5);
  uVar2 = FUN_68088648(param_2,6);
  uVar3 = FUN_68088648(param_2,7);
  *(undefined4 *)(param_1 + 0x478) = uVar3;
  *(undefined4 *)(param_1 + 0x484) = 0xffffffff;
  uVar4 = FUN_6807feb0(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x116c,4,uVar1,0);
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  *(uint *)(param_1 + 0x474) = uVar4;
  if ((uVar4 & 0x7ffffffe) == 2) {
    *(undefined4 *)(param_1 + 0x484) = uVar2;
  }
  FUN_68084bd8(param_1,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
  FUN_68084c18(param_1,*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc));
  FUN_68084c58(param_1,0x32);
  *(undefined1 *)(param_1 + 0x56a) = 1;
  FUN_6805e038(param_1);
  uVar4 = *(uint *)(param_1 + 0x474);
  if (uVar4 != 2) {
    if (uVar4 == 1) {
      uVar1 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x68111b76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0xa0) + 0xc))((int *)(param_1 + 0xa0),uVar1);
      return;
    }
    if ((uVar4 & 0xfffffffe) == 2) {
      iVar5 = *(int *)(param_1 + 0x484);
    }
    else {
      uStack_20 = 2;
      uStack_1c = 0xffff;
      uVar1 = FUN_6809f890(0x82e02518,&uStack_20);
      *(undefined4 *)(param_1 + 0x47c) = uVar1;
      uStack_20 = 0x10002;
      uStack_1c = 0xffff;
      iVar5 = FUN_6809f890(0x82e02518,&uStack_20);
      *(int *)(param_1 + 0x480) = iVar5;
      iVar5 = iVar5 + *(int *)(param_1 + 0x47c) * 0x10;
      _DAT_80592618 = iVar5;
    }
    (**(code **)(*(int *)(param_1 + 0xa0) + 0xc))((int *)(param_1 + 0xa0),iVar5);
    return;
  }
  piVar6 = (int *)(param_1 + 0xa0);
  if (*(int *)(param_1 + 0x478) != 0) {
    uVar1 = prm_get(&DAT_82e009d0,0xa5,(int)(short)*(undefined4 *)(param_1 + 0x484));
                    /* WARNING: Could not recover jumptable at 0x68111ba6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar6 + 0xc))(piVar6,uVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x68111c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar6 + 0xc))(piVar6);
  return;
}

