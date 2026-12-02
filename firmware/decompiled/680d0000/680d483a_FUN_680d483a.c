// FUN_680d483a @ 0x680d483a (234 bytes)

undefined4 FUN_680d483a(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_64 [16];
  
  iVar2 = prj_get_param(0x82e2cd08,0x67,param_2);
  iVar1 = (int)(param_2 + ((uint)((int)param_2 >> 0x1f) >> 0x1c)) >> 4;
  if (param_2 < 0xa1) {
    iVar4 = iVar1 * 0x800 + ((int)param_2 % 0x10) * 0x80;
    aiStack_64[0] = *(int *)(iVar4 + -0x7d1c3af8);
    aiStack_64[1] = *(undefined4 *)(iVar4 + -0x7d1c3af4);
    aiStack_64[2] = *(undefined4 *)(iVar4 + -0x7d1c3af0);
    aiStack_64[3] = *(undefined4 *)(iVar4 + -0x7d1c3aec);
    aiStack_64[4] = *(undefined4 *)(iVar4 + -0x7d1c3ae8);
    aiStack_64[5] = *(undefined4 *)(iVar4 + -0x7d1c3ae4);
    aiStack_64[0xb] = *(undefined4 *)(iVar4 + -0x7d1c3acc);
    aiStack_64[10] = *(undefined4 *)(iVar4 + -0x7d1c3ad0);
    aiStack_64[9] = *(undefined4 *)(iVar4 + -0x7d1c3ad4);
    aiStack_64[8] = *(undefined4 *)(iVar4 + -0x7d1c3ad8);
    aiStack_64[7] = *(undefined4 *)(iVar4 + -0x7d1c3adc);
    aiStack_64[6] = *(undefined4 *)(iVar4 + -0x7d1c3ae0);
    aiStack_64[0xf] = *(undefined4 *)(iVar4 + -0x7d1c3abc);
    aiStack_64[0xe] = *(undefined4 *)(iVar4 + -0x7d1c3ac0);
    aiStack_64[0xd] = *(undefined4 *)(iVar4 + -0x7d1c3ac4);
    aiStack_64[0xc] = *(undefined4 *)(iVar4 + -0x7d1c3ac8);
  }
  else {
    thunk_EXT_FUN_0000f84a(aiStack_64,0x40,0xff);
  }
  iVar5 = 0;
  iVar4 = 1;
  iVar6 = 1;
  do {
    if (iVar2 <= aiStack_64[iVar4]) {
      iVar5 = iVar5 + 1;
    }
    if (iVar5 == param_3) {
      iVar6 = iVar6 + 1;
    }
    if (iVar6 < 0x10) {
      iVar3 = aiStack_64[iVar6];
    }
    else {
      iVar3 = -1;
    }
    FUN_68093650(0x82e2cd08,iVar1,(int)param_2 % 0x10,iVar4,iVar3,1);
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 1;
  } while (iVar4 != 0x10);
  return 1;
}

