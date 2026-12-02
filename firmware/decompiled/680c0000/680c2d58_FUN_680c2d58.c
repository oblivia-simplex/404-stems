// FUN_680c2d58 @ 0x680c2d58 (128 bytes)

int FUN_680c2d58(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  (**(code **)(*param_1 + 0xc))(param_1);
  iVar1 = FUN_67ffdf58(param_1 + 0xc,param_2,s_Attenuator_8023f4c6 + 9);
  param_1[1] = iVar1;
  if (0 < iVar1) {
    param_1[2] = iVar1;
    if (0x7fff < iVar1) {
      iVar1 = 0x8000;
    }
    uVar2 = FUN_67ffdfc0(param_1 + 0xc,&DAT_83ff25cc,iVar1);
    uVar3 = uVar2 & ~((int)uVar2 >> 0x1f);
    param_1[2] = param_1[2] - uVar3;
    if (0 < (int)uVar2) {
      if (uVar3 >> 0xf == 0) {
        thunk_EXT_FUN_0000f85a(&DAT_83ff25cc + uVar3,0x8000 - uVar3);
      }
      param_1[3] = uVar3;
      param_1[10] = 1;
      param_1[0xb] = (int)&DAT_83ff25cc;
      return param_1[1];
    }
    (**(code **)(*param_1 + 0xc))(param_1);
  }
  return 0;
}

