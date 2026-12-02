// FUN_68144638 @ 0x68144638 (394 bytes)

void FUN_68144638(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_41c [1024];
  uint local_1c;
  
  iVar5 = param_1 + 0x14f;
                    /* "B:/_BackSamplingRec.bin" */
  thunk_EXT_FUN_0000f64e(iVar5,s_B___BackSamplingRec_bin_80245428,0x18);
  FUN_6809ee28(iVar5);
  FUN_680a4798(iVar5);
  iVar2 = FUN_680a4720(iVar5,0x601,0);
  if (-1 < iVar2) {
    local_1c = 0;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x254) + 0x3c))
                      (*(int **)(param_1 + 0x254),iVar2,&local_1c);
    bVar6 = local_1c < 1000;
    local_1c = local_1c - 1000;
    if (bVar6) {
      local_1c = 0;
    }
    FUN_680a4698(iVar2);
    if (iVar3 == 0) {
      FUN_680a4798(iVar5);
      return;
    }
    FUN_68095338(0x82e46658);
    cVar1 = *(char *)(param_1 + 0x38);
    uVar4 = FUN_680a6c50();
    FUN_6809bb88(auStack_41c,0xa0,(int)cVar1,uVar4);
    FUN_680963a0(&DAT_80591800,0xa0);
    FUN_6809ef00(0xa0);
    FUN_680a4798(auStack_41c);
    FUN_6809ee28(auStack_41c);
    iVar2 = FUN_6809ef98(0x82e01144,0x84,0);
    if (iVar2 == 0) {
      iVar2 = thunk_FUN_67fd5b90(iVar5,auStack_41c);
      if (iVar2 == -1) goto LAB_681447a8;
    }
    else {
      iVar2 = FUN_68092e48(iVar5);
      if (iVar2 < 0) {
LAB_681447a8:
        *(undefined4 *)(param_1 + 0x250) = 0xffffff8f;
        *(undefined1 *)(param_1 + 0x39) = 0;
        *(undefined4 *)(param_1 + 0x25c) = 0;
        FUN_6805c5b0();
        return;
      }
      FUN_680a4798(iVar5);
    }
    iVar2 = FUN_680955e0(0xa0);
    if (iVar2 != 0) {
      FUN_68095528(0x82e2cd08,0xa0,local_1c * 4 + 0x200,iVar3 * 4 + 0x200);
      thunk_EXT_FUN_0000f84a(0x82e41508,0x40,0xff);
      thunk_EXT_FUN_0000f89e(0x82e41548,0x40);
                    /* "Backing Sample" */
      FUN_680954e8(0x82e2cd08,0xa0,s_Backing_Sample_681447c8);
      FUN_68095768(&DAT_80591800,0xa0);
      prj_set_param(0x82e2cd08,0x67,local_1c,0xa0);
      FUN_68094cd8(0x82e2cd08,0xffffffff);
    }
  }
  return;
}

