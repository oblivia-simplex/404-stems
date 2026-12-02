// FUN_6810cfa8 @ 0x6810cfa8 (632 bytes)

void FUN_6810cfa8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr6;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float extraout_s6;
  undefined1 auStack_4a [10];
  int aiStack_40 [8];
  
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  uVar1 = *(uint *)(param_1 + 0x1b60);
  if ((((*(int *)(param_1 + 0x1b48) == -1) && ((int)uVar1 < 4)) || ((int)uVar1 < 1)) ||
     ((uVar1 & 0xfffffffe) == 2)) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),6,0x3c,0x78,0x3f);
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),0x68,0x3b,0x78,0x3f);
  }
  else {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),7,0x3c,0x78,0x3f);
    aiStack_40[5] = 0x3d;
    aiStack_40[4] = 6;
    aiStack_40[6] = 0x69;
    aiStack_40[7] = 0x3f;
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),0x68,0x3b,0x78,0x3f);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),aiStack_40 + 4);
    if (*(int *)(param_1 + 0x1b60) == 1) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
      fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1b64),
                                         (byte)(in_fpscr >> 0x16) & 3);
      aiStack_40[1] = 0x3e;
      aiStack_40[3] = 0x3e;
      fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1b68),
                                         (byte)(in_fpscr >> 0x16) & 3);
      coprocessor_function(10,0xb,6,in_cr3,in_cr6,in_cr1);
      aiStack_40[0] = (int)(*(float *)(param_1 + 0x1b70) * fVar4 + 7.0);
      aiStack_40[2] = (int)(extraout_s6 + *(float *)(param_1 + 0x1b70) * fVar5);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),aiStack_40);
      uVar3 = *(undefined4 *)(param_1 + 0x1b50);
      iVar2 = *(int *)(param_1 + 0x1b68) + *(int *)(param_1 + 0x1b64);
    }
    else {
      aiStack_40[0] = 7;
      aiStack_40[1] = 0x3e;
      aiStack_40[2] = 0x68;
      aiStack_40[3] = 0x3e;
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),aiStack_40);
      uVar3 = *(undefined4 *)(param_1 + 0x1b50);
      iVar2 = *(int *)(param_1 + 0x1b6c);
    }
    thunk_EXT_FUN_0000e680(auStack_4a,s___d__d_80244896 + 1,iVar2,uVar3);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x78,0x3b,auStack_4a);
    if ((0 < *(int *)(param_1 + 0x1b60)) && (-1 < *(int *)(param_1 + 0x1b54))) {
      fVar5 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x1b54) + -1,
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1b50),
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar4 = *(float *)(param_1 + 0x1b70) / fVar4;
      fVar7 = (float)VectorSignedToFloat(*(int *)(param_1 + 7000) + -1,(byte)(in_fpscr >> 0x16) & 3)
      ;
      aiStack_40[2] = (int)(fVar4 + 1.0);
      aiStack_40[0] = (int)(*(float *)(param_1 + 0x1b70) * fVar5 + 7.0 + fVar4 * fVar7);
      if (aiStack_40[2] < 4) {
        aiStack_40[2] = 3;
      }
      aiStack_40[1] = 0x3d;
      aiStack_40[3] = 0x3f;
      aiStack_40[2] = aiStack_40[0] + aiStack_40[2];
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),aiStack_40);
      if ((*(int *)(param_1 + 0x1b4c) < 0x11) &&
         (FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000),
         1 < *(int *)(param_1 + 0x1b4c))) {
        iVar2 = 1;
        do {
          fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
          iVar6 = (int)(*(float *)(param_1 + 0x1b70) * fVar4 + 7.0);
          FUN_68087a80(*(undefined4 *)(param_1 + 0x84),iVar6,0x3d,iVar6,0x3f);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x1b4c));
      }
    }
  }
  return;
}

