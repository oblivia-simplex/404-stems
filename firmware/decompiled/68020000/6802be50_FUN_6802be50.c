// FUN_6802be50 @ 0x6802be50 (526 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6802be50(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 uStack_26;
  
  DataMemoryBarrier(0x1f);
  if (((DAT_805968e0 & 1) == 0) && (iVar2 = FUN_680876d4(&DAT_805968e0), iVar2 != 0)) {
    FUN_6806b930(0x80cfdd38);
    thunk_EXT_FUN_0000f38c(0x801255d1,0x80cfdd38,0x60080000);
    FUN_68087730(&DAT_805968e0);
  }
  sVar1 = *(short *)(param_3 + 4);
  uVar5 = (uint)*(ushort *)(param_3 + 6);
  FUN_680eaef0(0x80cfdd38);
  if (uVar5 != 0) {
    piVar4 = (int *)(param_3 + 8);
    puVar6 = _DAT_80591750;
    if (sVar1 == 2) {
      do {
        iVar2 = *piVar4;
        uStack_26 = (undefined2)(iVar2 + 0x10U >> 0xd);
        if (iVar2 < -0x10000010) {
          uStack_26 = 0x8000;
        }
        if (0xfffffef < iVar2) {
          uStack_26 = 0x7fff;
        }
        func_0x680eb080(0x80cfdd38,&uStack_26);
        iVar2 = piVar4[0x480];
        uVar3 = (undefined2)(iVar2 + 0x10U >> 0xd);
        if (iVar2 < -0x10000010) {
          uVar3 = 0x8000;
        }
        puVar7 = puVar6 + 2;
        *puVar6 = uStack_26;
        if (0xfffffef < iVar2) {
          uVar3 = 0x7fff;
        }
        uStack_26 = uVar3;
        func_0x680eb080(0x80cfdd38,&uStack_26);
        _DAT_80591750 = puVar7;
        puVar6[1] = uStack_26;
        if ((undefined2 *)0x80bac433 < puVar7) {
          puVar7 = (undefined2 *)0x80b6c434;
          FUN_680eaaa8(0x80cfdd38,0x40000,0x80b6c434);
          FUN_680962d8(&DAT_82e46610,0x40000);
          _DAT_8059174c = _DAT_8059174c + 0x40000;
          _DAT_80591750 = (undefined2 *)0x80b6c434;
        }
        uVar5 = uVar5 - 1;
        piVar4 = piVar4 + 1;
        puVar6 = puVar7;
      } while (uVar5 != 0);
    }
    else {
      do {
        puVar6 = _DAT_80591750;
        iVar2 = *piVar4;
        uStack_26 = (undefined2)(iVar2 + 0x10U >> 0xd);
        if (iVar2 < -0x10000010) {
          uStack_26 = 0x8000;
        }
        if (0xfffffef < iVar2) {
          uStack_26 = 0x7fff;
        }
        func_0x680eb080(0x80cfdd38,&uStack_26);
        _DAT_80591750 = puVar6 + 1;
        *puVar6 = uStack_26;
        if ((undefined2 *)0x80bac433 < _DAT_80591750) {
          FUN_680eaaa8(0x80cfdd38,0x40000,0x80b6c434);
          FUN_680962d8(&DAT_82e46610,0x40000);
          _DAT_8059174c = _DAT_8059174c + 0x40000;
          _DAT_80591750 = (undefined2 *)0x80b6c434;
        }
        uVar5 = uVar5 - 1;
        piVar4 = piVar4 + 1;
      } while (uVar5 != 0);
    }
  }
  return 0;
}

