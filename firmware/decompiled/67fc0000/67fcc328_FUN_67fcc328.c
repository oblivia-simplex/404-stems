// FUN_67fcc328 @ 0x67fcc328 (304 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcc328(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  do {
    if (uRam80591ebc != 0) {
      if ((int)(uRam80591ebc << 0x1d) < 0) {
        *param_1 = uRam80233378;
        param_1[1] = uRam8023337c;
        uRam80591ebc = uRam80591ebc & 0xfffffffb;
        return;
      }
      if ((int)(uRam80591ebc << 0x1c) < 0) {
        FUN_67fcdf80();
        uRam80591ebc = uRam80591ebc & 0xfffffff7;
      }
      uVar3 = uRam80591ebc;
      if ((int)(uRam80591ebc << 0x1b) < 0) {
        uVar4 = (uint)bRam80591eb0;
        uVar5 = (uint)bRam80591eb1;
        if (uVar5 != uVar4) {
          iVar2 = uVar5 * 8;
          iVar1 = uVar5 * 8;
          uVar5 = uVar5 + 1 & 0x1f;
          uVar6 = *(undefined4 *)(iVar2 + -0x7f4f31dc);
          *param_1 = *(undefined4 *)(iVar1 + -0x7f4f31e0);
          param_1[1] = uVar6;
          bRam80591eb1 = (byte)uVar5;
        }
        if (uVar5 != uVar4) {
          return;
        }
        uRam80591ebc = uVar3 & 0xffffffef;
        return;
      }
      if ((int)(uRam80591ebc << 0x1a) < 0) {
        uVar4 = (uint)DAT_80591eb2;
        uVar5 = (uint)DAT_80591eb3;
        if (uVar5 != uVar4) {
          iVar2 = uVar5 * 8;
          iVar1 = uVar5 * 8;
          uVar5 = uVar5 + 1 & 0x1f;
          uVar6 = *(undefined4 *)(iVar2 + -0x7f4f1ec4);
          *param_1 = *(undefined4 *)(iVar1 + -0x7f4f1ec8);
          param_1[1] = uVar6;
          DAT_80591eb3 = (byte)uVar5;
        }
        if (uVar5 != uVar4) {
          return;
        }
        uRam80591ebc = uVar3 & 0xffffffdf;
        return;
      }
      if ((int)(uRam80591ebc << 0x1e) < 0) {
        *param_1 = uRam8022d810;
        param_1[1] = uRam8022d814;
        uRam80591ebc = uRam80591ebc & 0xfffffffd;
        return;
      }
      if ((int)(uRam80591ebc << 0x11) < 0) {
        FUN_67fcdbc0(100);
        *(undefined2 *)((int)param_1 + 1) = 0x8d0;
        uRam80591ebc = uRam80591ebc & 0xffffbfff;
        return;
      }
      if ((int)(uRam80591ebc << 0x19) < 0) {
        uRam80591ebc = uRam80591ebc & 0xffffffbf;
        FUN_6809d028();
      }
      uRam80591ebc = 0;
    }
    thunk_EXT_FUN_0000121c(_DAT_80591eb4,0xffffffff,0x11,0x80591ebc,0xffffffff);
  } while( true );
}

