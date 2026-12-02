// FUN_680ce670 @ 0x680ce670 (968 bytes)

void FUN_680ce670(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_120 [255];
  undefined1 uStack_21;
  
  FUN_6809dae0();
  FUN_680177a8();
  FUN_680946f8(&DAT_82e46610);
  iVar5 = 0;
  uStack_21 = 0;
  do {
    func_0x6801b008(auStack_120,param_2,iVar5);
    FUN_680a4798(auStack_120);
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xa0);
  thunk_EXT_FUN_0000408c(100);
  iVar5 = 0;
  FUN_680a6c90(&DAT_82dffc88,0x31,param_2,0);
  FUN_680a6c90(&DAT_82dffc88,0x31,param_2,1);
  FUN_680a2b80(0x82e01144,0x27,1,0);
  post_cmd(0x14,1,0);
  FUN_680a2b80(0x82e01144,0x59,1,0);
  uVar1 = FUN_68094710(2,0);
  FUN_6809d518(uVar1,0);
  FUN_6809dbd8(0x80591a28,0x2b,0,1);
  FUN_6809dbd8(0x80591a28,0x30,0,1);
  FUN_6809dbd8(0x80591a28,0x35,0,1);
  thunk_EXT_FUN_0000408c(200);
  FUN_68144820(0x82e0e71c);
  FUN_6809a3a8(0x82e0ebbc,7,0,0);
  FUN_680a2b80(0x82e01144,0x36,3,0);
  thunk_EXT_FUN_0000408c(100);
  *(undefined2 *)(param_1 + 0xbc) = 1;
  *(undefined1 *)(param_1 + 0xa7) = 0;
  FUN_680d4bf0(&DAT_82e009d0);
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  do {
    prm_set(&DAT_82e009d0,0xf8,1,(int)(short)iVar5);
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xa0);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  iVar4 = 0;
  do {
    iVar2 = iVar4 + 0x28;
    if (*(int *)(iVar4 + -0x7d1ff8e4) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    if (*(int *)(iVar4 + -0x7d1ff8e0) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    if (*(int *)(iVar4 + -0x7d1ff8dc) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    if (*(int *)(iVar4 + -0x7d1ff8d8) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    if (*(int *)(iVar4 + -0x7d1ff8d4) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    if (*(int *)(iVar4 + -0x7d1ff8d0) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    if (*(int *)(iVar4 + -0x7d1ff8cc) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    if (*(int *)(iVar4 + -0x7d1ff8c8) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    if (*(int *)(iVar4 + -0x7d1ff8c4) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    if (*(int *)(iVar4 + -0x7d1ff8c0) != 0) {
      iVar5 = iVar5 + 1;
      *(int *)(param_1 + 0xd4) = iVar5;
    }
    iVar4 = iVar2;
  } while (iVar2 != 0x280);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  iVar4 = 0xae0;
  iVar2 = 0;
  do {
    if (*(int *)((iVar5 >> 0xe) + -0x7d1ff8e4) != 0) {
LAB_680ce9d0:
      *(int *)(param_1 + 0xb4) = iVar2;
      *(int *)(param_1 + 0xb8) = iVar2;
      prm_set(&DAT_82e009d0,0xf8,0,(int)(short)iVar2);
      iVar5 = prm_get(&DAT_82e009d0,0x79,(int)(short)iVar2);
      if (iVar5 != 0) {
        iVar4 = 0;
        do {
          if (iVar2 != iVar4) {
            iVar3 = prm_get(&DAT_82e009d0,0x79,(int)(short)iVar4);
            if (iVar3 == iVar5) {
              prm_set(&DAT_82e009d0,0xf8,0,(int)(short)iVar4);
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xa0);
      }
      break;
    }
    if (*(int *)(iVar4 + -0x7d2003c0) != 0) {
      iVar2 = iVar2 + 1;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar4 + -0x7d2003bc) != 0) {
      iVar2 = iVar2 + 2;
      goto LAB_680ce9d0;
    }
    iVar3 = iVar2 * 4;
    if (*(int *)(iVar3 + -0x7d1ff8d8) != 0) {
      iVar2 = iVar2 + 3;
      goto LAB_680ce9d0;
    }
    if (*(int *)((iVar5 + 0x40000 >> 0xe) + -0x7d1ff8e4) != 0) {
      iVar2 = iVar2 + 4;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar4 + -0x7d2003b0) != 0) {
      iVar2 = iVar2 + 5;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar4 + -0x7d2003ac) != 0) {
      iVar2 = iVar2 + 6;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar3 + -0x7d1ff8c8) != 0) {
      iVar2 = iVar2 + 7;
      goto LAB_680ce9d0;
    }
    if (*(int *)((iVar5 + 0x80000 >> 0xe) + -0x7d1ff8e4) != 0) {
      iVar2 = iVar2 + 8;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar4 + -0x7d2003a0) != 0) {
      iVar2 = iVar2 + 9;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar4 + -0x7d20039c) != 0) {
      iVar2 = iVar2 + 10;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar3 + -0x7d1ff8b8) != 0) {
      iVar2 = iVar2 + 0xb;
      goto LAB_680ce9d0;
    }
    if (*(int *)((iVar5 + 0xc0000 >> 0xe) + -0x7d1ff8e4) != 0) {
      iVar2 = iVar2 + 0xc;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar4 + -0x7d200390) != 0) {
      iVar2 = iVar2 + 0xd;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar4 + -0x7d20038c) != 0) {
      iVar2 = iVar2 + 0xe;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar3 + -0x7d1ff8a8) != 0) {
      iVar2 = iVar2 + 0xf;
      goto LAB_680ce9d0;
    }
    if (*(int *)((iVar5 + 0x100000 >> 0xe) + -0x7d1ff8e4) != 0) {
      iVar2 = iVar2 + 0x10;
      goto LAB_680ce9d0;
    }
    if (*(int *)(&DAT_82dffc80 + iVar4) != 0) {
      iVar2 = iVar2 + 0x11;
      goto LAB_680ce9d0;
    }
    if (*(int *)(iVar4 + -0x7d20037c) != 0) {
      iVar2 = iVar2 + 0x12;
      goto LAB_680ce9d0;
    }
    if (*(int *)(&DAT_82dffc88 + iVar4) != 0) {
      iVar2 = iVar2 + 0x13;
      goto LAB_680ce9d0;
    }
    iVar2 = iVar2 + 0x14;
    iVar5 = iVar5 + 0x140000;
    iVar4 = iVar4 + 0x50;
  } while (iVar2 != 0xa0);
  *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xb4)) {
    DAT_80591a2d = 1;
    FUN_6808a568();
    return;
  }
  FUN_68084798(param_1,0);
  return;
}

