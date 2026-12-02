// FUN_680f9728 @ 0x680f9728 (230 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f9728(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  
  iVar5 = (int)(short)param_2;
  iVar1 = prm_get(&DAT_82e009d0,0x6e,iVar5);
  uVar2 = _DAT_82e00a60;
  if (_DAT_82e00a20 == 0) {
    iVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
    if (iVar3 == 0) {
      pcVar4 = *(code **)(_DAT_82e009d0 + 8);
      iVar3 = (int)(short)((short)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c) >> 4) + 0x21);
    }
    else {
      iVar3 = 10;
      pcVar4 = *(code **)(_DAT_82e009d0 + 8);
    }
    uVar2 = (*pcVar4)(&DAT_82e009d0,iVar3,0xffffffff);
  }
  iVar3 = prm_get(&DAT_82e009d0,0x6f,iVar5);
  iVar5 = prm_get(&DAT_82e009d0,0x76,iVar5);
  if (iVar1 == 0) {
    iVar1 = (iVar3 * iVar5) / 100000;
  }
  else {
    fVar6 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)thunk_EXT_FUN_0001ce68(fVar6 / fVar7);
    iVar1 = (int)((fVar6 * fVar7) / 10.0);
  }
  FUN_680a3d30(0x82dfeed0,0x7b,iVar1,0xffffffff);
  return;
}

