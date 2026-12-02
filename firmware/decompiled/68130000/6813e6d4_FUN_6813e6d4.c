// FUN_6813e6d4 @ 0x6813e6d4 (312 bytes)

void FUN_6813e6d4(float param_1)

{
  int unaff_r4;
  uint in_fpscr;
  float fVar1;
  float unaff_s16;
  undefined4 uStack00000080;
  undefined4 uStack00000084;
  undefined4 uStack00000088;
  undefined4 uStack0000008c;
  undefined4 uStack00000090;
  undefined2 uStack00000094;
  char cStack00000096;
  undefined4 uStack000000a0;
  undefined4 uStack000000a4;
  undefined4 uStack000000c0;
  undefined4 uStack000000c4;
  undefined4 uStack000000e0;
  undefined4 uStack000000e4;
  
  uStack00000080 = s_BCALCULATE_TIME_STRETCH_6813e80f._1_4_;
  uStack00000084 = s_BCALCULATE_TIME_STRETCH_6813e80f._5_4_;
  uStack00000088 = s_BCALCULATE_TIME_STRETCH_6813e80f._9_4_;
  uStack0000008c = s_BCALCULATE_TIME_STRETCH_6813e80f._13_4_;
  uStack00000090 = s_BCALCULATE_TIME_STRETCH_6813e80f._17_4_;
  uStack00000094 = s_BCALCULATE_TIME_STRETCH_6813e80f._21_2_;
  cStack00000096 = s_BCALCULATE_TIME_STRETCH_6813e80f[0x17];
  uStack000000e4 = 0x4e494d;
  uStack000000e0 = 0x204d5042;
  uStack000000c0 = 0x204d5042;
  uStack000000c4 = 0x58414d;
  uStack000000a4 = 0x544e45;
  uStack000000a0 = 0x52525543;
  thunk_EXT_FUN_0000e680
            (&stack0x00000060,0x80245342,SUB84((double)(param_1 / unaff_s16),0),
             (int)((ulonglong)(double)(param_1 / unaff_s16) >> 0x20));
  fVar1 = (float)VectorSignedToFloat(*(undefined4 *)(unaff_r4 + 0x2d8),(byte)(in_fpscr >> 0x16) & 3)
  ;
  thunk_EXT_FUN_0000e680
            (&stack0x00000040,0x80245342,SUB84((double)(fVar1 / unaff_s16),0),
             (int)((ulonglong)(double)(fVar1 / unaff_s16) >> 0x20));
  fVar1 = (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x2e4) * *(int *)(unaff_r4 + 0x2e0),
                                     (byte)(in_fpscr >> 0x16) & 3);
  thunk_EXT_FUN_0000e680
            (&stack0x00000020,0x80245342,SUB84((double)(fVar1 / fRam6813e828),0),
             (int)((ulonglong)(double)(fVar1 / fRam6813e828) >> 0x20));
  FUN_6809dad8(*(undefined4 *)(unaff_r4 + 0x84));
  FUN_6809dba0(*(undefined4 *)(unaff_r4 + 0x84),0x14,3,&stack0x00000080);
  FUN_6809dba0(*(undefined4 *)(unaff_r4 + 0x84),0x14,0xd,&stack0x000000e0);
  FUN_6809dba0(*(undefined4 *)(unaff_r4 + 0x84),0x14,0x16,&stack0x000000c0);
  FUN_6809dba0(*(undefined4 *)(unaff_r4 + 0x84),0x14,0x20,&stack0x000000a0);
  FUN_68094078(*(undefined4 *)(unaff_r4 + 0x84),0x6c,0xd,&stack0x00000060);
  FUN_68094078(*(undefined4 *)(unaff_r4 + 0x84),0x6c,0x16,&stack0x00000040);
  FUN_68094078(*(undefined4 *)(unaff_r4 + 0x84),0x6c,0x20,&stack0x00000020);
  return;
}

