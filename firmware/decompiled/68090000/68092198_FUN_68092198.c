// FUN_68092198 @ 0x68092198 (260 bytes)

int FUN_68092198(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  
  if ((int)param_1 < 0) {
    local_24 = prm_get(&DAT_82e009d0,0,0xffffffff);
    local_20 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar1 = sys_get(&DAT_80591adc,0x1b,0);
    if (uVar1 < 4) {
      local_1c = *(undefined4 *)(uVar1 * 4 + -0x7fdd25d0);
      uStack_18 = *(undefined4 *)(uVar1 * 4 + -0x7fdd25c0);
    }
    else {
      uStack_18 = 0x96;
      local_1c = 0x4b;
    }
  }
  else {
    thunk_EXT_FUN_0000e668(s_BPM_detecting_sample__d_680922a0,param_1);
    uVar1 = sys_get(&DAT_80591adc,0x1b,0);
    if (uVar1 < 4) {
      local_1c = *(undefined4 *)(uVar1 * 4 + -0x7fdd25d0);
      uStack_18 = *(undefined4 *)(uVar1 * 4 + -0x7fdd25c0);
    }
    else {
      uStack_18 = 0x96;
      local_1c = 0x4b;
    }
    local_24 = param_1 >> 4;
    local_20 = param_1 & 0xf;
  }
  local_14 = 0;
  FUN_680946f8(&DAT_82e46610);
                    /* "BPM Detecting..." */
  FUN_6808aa28(&DAT_82e46610,s_BPM_Detecting____680922bc);
  iVar2 = FUN_6802e6f8(0x80d5476c,&local_24);
  FUN_680958d8(&DAT_82e46610);
  iVar3 = (int)(char)iVar2;
  if (iVar2 * 0x1000000 < -0xffffff) {
    if (0xf < iVar3 + 0x7fU) {
      return -0x7e;
    }
    iVar3 = *(int *)(&DAT_680922d0 + (iVar3 + 0x7fU) * 4);
  }
  return iVar3;
}

