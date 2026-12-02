// FUN_6813e590 @ 0x6813e590 (324 bytes)

void FUN_6813e590(int param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  char acStack_b8 [4];
  char acStack_b4 [4];
  char acStack_b0 [4];
  char acStack_ac [4];
  char acStack_a8 [4];
  char acStack_a4 [2];
  char cStack_a2;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char acStack_58 [12];
  char acStack_4c [4];
  char acStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = *(undefined4 *)(param_1 + 4);
  uStack_34 = *(undefined4 *)(param_1 + 8);
  uStack_30 = *(undefined4 *)(param_1 + 0xc);
  uStack_2c = *(undefined4 *)(param_1 + 0x10);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_38);
  uStack_128 = 0;
  uStack_124 = 0;
  uStack_11c = 0x40;
  uStack_120 = 0x14;
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_128);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  uStack_134 = 0x2a;
  iStack_130 = 0x6c;
  uStack_12c = 0x39;
  iStack_138 = 0x14;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_138);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_138);
  if (*(int *)(param_1 + 0x2cc) == -1) {
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
                    /* "press PAD to insert" */
    acStack_58[0] = s_press_PAD_to_insert_802455fc[0];
    acStack_58[1] = s_press_PAD_to_insert_802455fc[1];
    acStack_58[2] = s_press_PAD_to_insert_802455fc[2];
    acStack_58[3] = s_press_PAD_to_insert_802455fc[3];
    acStack_58[4] = s_press_PAD_to_insert_802455fc[4];
    acStack_58[5] = s_press_PAD_to_insert_802455fc[5];
    acStack_58[6] = s_press_PAD_to_insert_802455fc[6];
    acStack_58[7] = s_press_PAD_to_insert_802455fc[7];
    acStack_58[8] = s_press_PAD_to_insert_802455fc[8];
    acStack_58[9] = s_press_PAD_to_insert_802455fc[9];
    acStack_58[10] = s_press_PAD_to_insert_802455fc[10];
    acStack_58[0xb] = s_press_PAD_to_insert_802455fc[0xb];
    acStack_4c[0] = s_press_PAD_to_insert_802455fc[0xc];
    acStack_4c[1] = s_press_PAD_to_insert_802455fc[0xd];
    acStack_4c[2] = s_press_PAD_to_insert_802455fc[0xe];
    acStack_4c[3] = s_press_PAD_to_insert_802455fc[0xf];
    acStack_48[0] = s_press_PAD_to_insert_802455fc[0x10];
    acStack_48[1] = s_press_PAD_to_insert_802455fc[0x11];
    acStack_48[2] = s_press_PAD_to_insert_802455fc[0x12];
    acStack_48[3] = s_press_PAD_to_insert_802455fc[0x13];
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 ((iStack_138 + iStack_130) - (iStack_138 + iStack_130 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)((short)uStack_134 + 5),acStack_58);
  }
  else {
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xf);
    fVar1 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x2cc),(byte)(in_fpscr >> 0x16) & 3
                                      );
    thunk_EXT_FUN_0000e680
              (acStack_58,0x80245342,SUB84((double)(fVar1 / fRam6813e80c),0),
               (int)((ulonglong)(double)(fVar1 / fRam6813e80c) >> 0x20));
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_130 + -3),
                 (int)(short)((short)uStack_134 + 4),acStack_58);
  }
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  fVar1 = fRam6813e80c;
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x2d4),(byte)(in_fpscr >> 0x16) & 3);
  acStack_b8[0] = s_BCALCULATE_TIME_STRETCH_6813e80f[1];
  acStack_b8[1] = s_BCALCULATE_TIME_STRETCH_6813e80f[2];
  acStack_b8[2] = s_BCALCULATE_TIME_STRETCH_6813e80f[3];
  acStack_b8[3] = s_BCALCULATE_TIME_STRETCH_6813e80f[4];
  acStack_b4[0] = s_BCALCULATE_TIME_STRETCH_6813e80f[5];
  acStack_b4[1] = s_BCALCULATE_TIME_STRETCH_6813e80f[6];
  acStack_b4[2] = s_BCALCULATE_TIME_STRETCH_6813e80f[7];
  acStack_b4[3] = s_BCALCULATE_TIME_STRETCH_6813e80f[8];
  acStack_b0[0] = s_BCALCULATE_TIME_STRETCH_6813e80f[9];
  acStack_b0[1] = s_BCALCULATE_TIME_STRETCH_6813e80f[10];
  acStack_b0[2] = s_BCALCULATE_TIME_STRETCH_6813e80f[0xb];
  acStack_b0[3] = s_BCALCULATE_TIME_STRETCH_6813e80f[0xc];
  acStack_ac[0] = s_BCALCULATE_TIME_STRETCH_6813e80f[0xd];
  acStack_ac[1] = s_BCALCULATE_TIME_STRETCH_6813e80f[0xe];
  acStack_ac[2] = s_BCALCULATE_TIME_STRETCH_6813e80f[0xf];
  acStack_ac[3] = s_BCALCULATE_TIME_STRETCH_6813e80f[0x10];
  acStack_a8[0] = s_BCALCULATE_TIME_STRETCH_6813e80f[0x11];
  acStack_a8[1] = s_BCALCULATE_TIME_STRETCH_6813e80f[0x12];
  acStack_a8[2] = s_BCALCULATE_TIME_STRETCH_6813e80f[0x13];
  acStack_a8[3] = s_BCALCULATE_TIME_STRETCH_6813e80f[0x14];
  acStack_a4[0] = s_BCALCULATE_TIME_STRETCH_6813e80f[0x15];
  acStack_a4[1] = s_BCALCULATE_TIME_STRETCH_6813e80f[0x16];
  cStack_a2 = s_BCALCULATE_TIME_STRETCH_6813e80f[0x17];
  builtin_strncpy(acStack_58 + 4,"MIN",4);
  builtin_strncpy(acStack_58,"BPM ",4);
  uStack_78 = 0x204d5042;
  uStack_74 = 0x58414d;
  uStack_94 = 0x544e45;
  uStack_98 = 0x52525543;
  thunk_EXT_FUN_0000e680
            (auStack_d8,0x80245342,SUB84((double)(fVar2 / fRam6813e80c),0),
             (int)((ulonglong)(double)(fVar2 / fRam6813e80c) >> 0x20));
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x2d8),(byte)(in_fpscr >> 0x16) & 3);
  thunk_EXT_FUN_0000e680
            (auStack_f8,0x80245342,SUB84((double)(fVar2 / fVar1),0),
             (int)((ulonglong)(double)(fVar2 / fVar1) >> 0x20));
  fVar1 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x2e4) * *(int *)(param_1 + 0x2e0),
                                     (byte)(in_fpscr >> 0x16) & 3);
  thunk_EXT_FUN_0000e680
            (auStack_118,0x80245342,SUB84((double)(fVar1 / fRam6813e828),0),
             (int)((ulonglong)(double)(fVar1 / fRam6813e828) >> 0x20));
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x14,3,acStack_b8);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x14,0xd,acStack_58);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x14,0x16,&uStack_78);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x14,0x20,&uStack_98);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x6c,0xd,auStack_d8);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x6c,0x16,auStack_f8);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x6c,0x20,auStack_118);
  return;
}

