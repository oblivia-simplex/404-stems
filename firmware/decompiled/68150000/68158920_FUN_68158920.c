// FUN_68158920 @ 0x68158920 (182 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68158920(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_118 [256];
  
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar1 = FUN_6809be80(param_2,param_3);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = prj_get_current(0x65,uVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_118,uVar3,0,uVar1);
  iVar2 = FUN_680a4720(auStack_118,0);
  if (-1 < iVar2) {
    FUN_680a4698();
    FUN_6809be80(param_2,param_3);
    iVar2 = FUN_6809f8f0();
    if (iVar2 != 0) {
      FUN_6809be80(param_2,param_3);
      iVar2 = FUN_680862f0();
      if (iVar2 == 0) {
        iVar2 = param_1 + 0x1c;
                    /* "B:/_emphasis.bin" */
        thunk_EXT_FUN_0000f64e(iVar2,s_B___emphasis_bin_681589dc,0x11);
        FUN_680a4798(iVar2);
        iVar2 = FUN_680a4720(iVar2,0x601,0);
        *(int *)(param_1 + 0x18) = iVar2;
        if (-1 < iVar2) {
          _DAT_82fdcf00 = iVar2;
          _DAT_82fdcf04 = 0x200;
          return 1;
        }
        return 0xffffff81;
      }
    }
  }
  return 0xffffff8a;
}

