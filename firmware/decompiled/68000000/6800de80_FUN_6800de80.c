// FUN_6800de80 @ 0x6800de80 (274 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_6800de80(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  bVar2 = *(byte *)(param_1 + 3);
  if ((bVar2 & 0xfe) == 0x54) {
    uVar1 = *(undefined1 *)(param_1 + 4);
    iVar4 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ + 4;
    *(byte *)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ = *(byte *)(param_1 + 2) | 0xb0;
    pcVar7 = (char *)0x1;
    *(undefined1 *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ + 2) = uVar1;
    *(undefined1 *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ + 3) = 0;
    *(byte *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ + 1) = bVar2;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ = iVar4;
    if (iVar4 == -0x7fdb8e58) {
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ =
           s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x1354;
    }
LAB_67fd7418:
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1348] = '\x01';
    iVar4 = thunk_EXT_FUN_00001106
                      (*(undefined4 *)(iRam8300a3e8 * 4 + -0x7fa08574),0x100,0x805f7a8c,pcVar7,
                       unaff_r7,unaff_lr);
    return (uint)(iVar4 == 0);
  }
  if (*(char *)(param_1 + 5) == '\x01') {
    uVar1 = *(undefined1 *)(param_1 + 2);
    iVar4 = (int)((longlong)(int)*(uint *)(param_1 + 8) * -0x77777777 +
                  ((ulonglong)*(uint *)(param_1 + 8) << 0x20) >> 0x20);
    uVar3 = *(undefined1 *)(param_1 + 4);
    *(byte *)(piRam802494c8 + 1) = bVar2;
    *(undefined1 *)((int)piRam802494c8 + 5) = uVar3;
    piVar6 = piRam802494c8 + 2;
    *piRam802494c8 = ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0xf;
    *(undefined1 *)((int)piRam802494c8 + 6) = uVar1;
    uRam802494c0 = 1;
    piRam802494c8 = piVar6;
    if (piVar6 == (int *)0x802494c0) {
      piRam802494c8 = (int *)0x802492c0;
    }
    iVar4 = -0x7ff9d42f;
  }
  else {
    if (*(char *)(param_1 + 5) == '\0') {
      uVar1 = *(undefined1 *)(param_1 + 4);
      pcVar7 = (char *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ + 4);
      *(byte *)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ = *(byte *)(param_1 + 2) | 0xb0;
      *(undefined1 *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ + 2) = uVar1;
      *(undefined1 *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ + 3) = 0;
      *(byte *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ + 1) = bVar2;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ = pcVar7;
      if (pcVar7 == (char *)0x802471a8) {
        pcVar7 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0x1354;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4944_4_ = pcVar7;
      }
      goto LAB_67fd7418;
    }
    iVar4 = (int)((longlong)(int)_DAT_833b875c * -0x77777777 + ((ulonglong)_DAT_833b875c << 0x20) >>
                 0x20);
    iVar4 = (iVar4 >> 3) - (iVar4 >> 0x1f);
    if (7 < (int)(_DAT_833b875c + iVar4 * -0xf)) {
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 2);
    uVar3 = *(undefined1 *)(param_1 + 4);
    *(byte *)(piRam802496d4 + 1) = bVar2;
    *(undefined1 *)((int)piRam802496d4 + 5) = uVar3;
    piVar6 = piRam802496d4 + 2;
    *piRam802496d4 = iVar4 * 0xf;
    *(undefined1 *)((int)piRam802496d4 + 6) = uVar1;
    uRam802496cc = 1;
    piRam802496d4 = piVar6;
    if (piVar6 == (int *)0x802496cc) {
      piRam802496d4 = (int *)0x802494cc;
    }
    iVar4 = -0x7ff9d3d7;
  }
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  *_DAT_802492bc = iVar4;
  _DAT_802492bc = _DAT_802492bc + 1;
  DAT_802492b4 = 1;
  if (_DAT_802492bc == (int *)&DAT_802492b4) {
    _DAT_802492bc = (int *)0x802491b4;
  }
  thunk_FUN_680a47c8();
  iVar5 = (int)_DAT_80591ec4;
  iVar4 = iVar5 + 1;
  if (0x13e < iVar5) {
    iVar4 = 0;
  }
  if (iVar4 == _DAT_80591ec6) {
    *(undefined2 *)(iVar4 * 2 + -0x7f49e3bc) = 0xe;
  }
  else {
    _DAT_80591ec4 = (short)iVar4;
    *(undefined2 *)(iVar5 * 2 + -0x7f49e3bc) = 0xc;
  }
  thunk_FUN_680a47b8();
  thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
  return 1;
}

