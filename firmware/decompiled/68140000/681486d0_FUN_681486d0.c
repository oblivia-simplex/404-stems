// FUN_681486d0 @ 0x681486d0 (36 bytes)

void FUN_681486d0(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  func_0x68148700(param_1);
  *param_1 = 0xffff;
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    if ((*param_1 & 1) != 0) {
      FUN_67ff0280(param_1);
      uVar1 = *param_1;
      uVar2 = uVar1 & 0xfffffffe;
      *param_1 = (ushort)uVar2;
      if ((uVar1 & 0xfffe) == 0) {
        return;
      }
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      FUN_67feb968(param_1);
      uVar1 = *param_1;
      uVar2 = uVar1 & 0xfffffffd;
      *param_1 = (ushort)uVar2;
      if ((uVar1 & 0xfffd) == 0) {
        return;
      }
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      FUN_67feb538(param_1);
      uVar1 = *param_1;
      uVar2 = uVar1 & 0xfffffffb;
      *param_1 = (ushort)uVar2;
      if ((uVar1 & 0xfffb) == 0) {
        return;
      }
    }
    if ((int)(uVar2 << 0x1c) < 0) {
      FUN_67ff0288(param_1);
      uVar1 = *param_1;
      uVar2 = uVar1 & 0xfffffff7;
      *param_1 = (ushort)uVar2;
      if ((uVar1 & 0xfff7) == 0) {
        return;
      }
    }
    if ((int)(uVar2 << 0x1b) < 0) {
      FUN_67ff32e0(param_1);
      uVar1 = *param_1;
      uVar2 = uVar1 & 0xffffffef;
      *param_1 = (ushort)uVar2;
      if ((uVar1 & 0xffef) == 0) {
        return;
      }
    }
    if ((int)(uVar2 << 0x1a) < 0) {
      FUN_67ff0a70(param_1);
      uVar1 = *param_1;
      uVar2 = uVar1 & 0xffffffdf;
      *param_1 = (ushort)uVar2;
      if ((uVar1 & 0xffdf) == 0) {
        return;
      }
    }
    if ((int)(uVar2 << 0x16) < 0) {
      FUN_67ff16e0(param_1);
      uVar1 = *param_1;
      uVar2 = uVar1 & 0xfffffdff;
      *param_1 = (ushort)uVar2;
      if ((uVar1 & 0xfdff) == 0) {
        return;
      }
    }
    if ((int)(uVar2 << 0x15) < 0) {
      FUN_67ff47b0(param_1);
      uVar1 = *param_1;
      *param_1 = uVar1 & 0xfbff;
      if ((uVar1 & 0xfbff) == 0) {
        return;
      }
    }
    *param_1 = 0;
  }
  return;
}

