// FUN_680fa7d8 @ 0x680fa7d8 (312 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680fa7d8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = prj_get_param(0x82e2cd08,0,0);
  iVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
  if (param_2 == 0) goto LAB_680fa902;
  iVar5 = param_3 + iVar1 * 0x10;
  *(int *)(param_3 * 4 + -0x7fdba5fc) = iVar5;
  iVar3 = prm_get(&DAT_82e009d0,0x7a,(int)(short)iVar5);
  iVar1 = iVar2;
  if ((iVar3 == 3) || (iVar3 == 0)) {
    iVar3 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c) >> 4) + 0x17),
                       0xffffffff);
    if (iVar3 != 0) goto LAB_680fa878;
LAB_680fa8ac:
    prm_set(&DAT_82e009d0,0x7a,iVar1,(int)(short)iVar5);
  }
  else {
    iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c) >> 4) + 0x17),
                       0xffffffff);
    if (iVar4 == 0) {
      if (iVar3 == iVar2) {
        iVar1 = 0;
      }
      goto LAB_680fa8ac;
    }
LAB_680fa878:
    FUN_6809e748(0x82dfd314,0x71,0);
  }
                    /* "thebus:%d, smpl:%d" */
  thunk_EXT_FUN_0000e668(s_thebus__d__smpl__d_680fa918,iVar2,iVar5);
  if ((param_3 == 0x12) && (iVar1 = sys_get(&DAT_80591adc,0x2b,0), iVar2 - 1U < 2)) {
    if (iVar1 == 0) {
      FUN_68099628(&DAT_80591adc,0x2b,iVar2,0);
    }
    else {
      FUN_68099628(&DAT_80591adc,0x2b,0,0);
    }
  }
LAB_680fa902:
  _DAT_802496f0 = _DAT_802496f0 | 2;
  return 1;
}

