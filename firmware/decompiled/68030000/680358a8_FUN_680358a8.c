// FUN_680358a8 @ 0x680358a8 (376 bytes)

undefined4 FUN_680358a8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  int local_18;
  
  iVar3 = param_1 + 0x10c;
                    /* "B:/_BackSamplingRec.bin" */
  thunk_EXT_FUN_0000f64e(iVar3,s_B___BackSamplingRec_bin_68035a20,0x18);
  FUN_6809ee28(iVar3);
  FUN_680a4798(iVar3);
  uVar4 = 0;
  iVar1 = FUN_680a4720(iVar3,0x601,0);
  if (-1 < iVar1) {
    local_18 = 0;
    iVar2 = FUN_68035a48(param_1,iVar1,&local_18);
    FUN_680a4698(iVar1);
    if (iVar2 == 0) {
      FUN_680a4798(iVar3);
    }
    else {
      FUN_68095338(0x82e46658);
      uVar4 = FUN_680a6c50();
      FUN_6809bb88(0x80bbfc28,0xa0,0,uVar4);
      FUN_680963a0(&DAT_80591800,0xa0);
      FUN_6809ef00(0xa0);
      FUN_680a4798(0x80bbfc28);
      FUN_6809ee28(0x80bbfc28);
      iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
      if (iVar1 == 0) {
        iVar1 = thunk_FUN_67fd5b90(iVar3,0x80bbfc28);
        if (iVar1 == -1) {
          return 0;
        }
      }
      else {
        iVar1 = FUN_68092e48(iVar3);
        if (iVar1 < 0) {
          return 0;
        }
        FUN_680a4798(iVar3);
      }
      iVar3 = FUN_680955e0(0xa0);
      iVar1 = local_18;
      if (iVar3 != 0) {
        FUN_68095528(0x82e2cd08,0xa0,local_18 * 4 + 0x200,iVar2 * 4 + 0x200);
        thunk_EXT_FUN_0000f84a(0x82e41508,0x40,0xff);
        thunk_EXT_FUN_0000f89e(0x82e41548,0x40);
                    /* "Looper Sample" */
        FUN_680954e8(0x82e2cd08,0xa0,s_Looper_Sample_68035a38);
        FUN_68095768(&DAT_80591800,0xa0);
        prj_set_param(0x82e2cd08,0x67,iVar1,0xa0);
        fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x7c),
                                           (byte)(in_fpscr >> 0x16) & 3);
        prj_set_param(0x82e2cd08,0x6f,
                      (int)((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ * fVar5),
                      0xa0);
        FUN_68094cd8(0x82e2cd08,0xffffffff);
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

