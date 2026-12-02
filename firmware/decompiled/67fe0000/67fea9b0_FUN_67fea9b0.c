// FUN_67fea9b0 @ 0x67fea9b0 (708 bytes)

int FUN_67fea9b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0x140c) == '\0') {
    local_34 = 1;
    local_30 = 0x400;
    uStack_2c = 0x400;
    local_38 = 0;
    uVar1 = thunk_EXT_FUN_00002d78(&local_38);
    *(undefined4 *)(param_1 + 0x1404) = uVar1;
    local_34 = 2;
    local_38 = 0;
    uVar1 = thunk_EXT_FUN_0000290e(&local_38);
    *(undefined4 *)(param_1 + 0x1408) = uVar1;
  }
  *(undefined1 *)(param_1 + 0x140c) = 1;
  thunk_EXT_FUN_00002f86(*(undefined4 *)(param_1 + 0x1404),1,0xffffffff);
  thunk_EXT_FUN_00002a9e(*(undefined4 *)(param_1 + 0x1408),0xffffffff);
  iVar2 = 0;
  do {
    iVar4 = param_1 + iVar2 * 4;
    if (*(int *)(iVar4 + 4) == 0) {
      iVar2 = iVar2 + 1;
LAB_67feac18:
      pcVar3 = (char *)0x8023c5ce;
      iVar4 = -1;
      if (param_3 < 0x209) {
        if (param_3 == 0) {
          pcVar3 = &DAT_67feacb4;
        }
        else if (param_3 != 1) {
          if (param_3 != 2) goto LAB_67feac96;
                    /* "r+b" */
          pcVar3 = s_r_b_67feacb0;
        }
      }
      else if (param_3 == 0x209) {
        pcVar3 = &DAT_67feacac;
      }
      else if (param_3 != 0x601) {
        if (param_3 != 0x602) goto LAB_67feac96;
                    /* "w+b" */
        pcVar3 = s_w_b_67feacb8;
      }
      iVar4 = FUN_67feaf60(param_2,pcVar3);
      *(int *)(param_1 + iVar2 * 4) = iVar4;
      if (iVar4 == 0) {
        iVar4 = -1;
      }
      else {
        *(int *)(param_1 + 0x1400) = *(int *)(param_1 + 0x1400) + 1;
        iVar4 = iVar2;
        if (param_4 != 0) {
          *(undefined1 *)(param_1 + iVar2 + 0x1000) = 1;
        }
      }
      goto LAB_67feac96;
    }
    if (*(int *)(iVar4 + 8) == 0) {
      iVar2 = iVar2 + 2;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0xc) == 0) {
      iVar2 = iVar2 + 3;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x10) == 0) {
      iVar2 = iVar2 + 4;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar2 = iVar2 + 5;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x18) == 0) {
      iVar2 = iVar2 + 6;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x1c) == 0) {
      iVar2 = iVar2 + 7;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x20) == 0) {
      iVar2 = iVar2 + 8;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x24) == 0) {
      iVar2 = iVar2 + 9;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x28) == 0) {
      iVar2 = iVar2 + 10;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x2c) == 0) {
      iVar2 = iVar2 + 0xb;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x30) == 0) {
      iVar2 = iVar2 + 0xc;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x34) == 0) {
      iVar2 = iVar2 + 0xd;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x38) == 0) {
      iVar2 = iVar2 + 0xe;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x3c) == 0) {
      iVar2 = iVar2 + 0xf;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x40) == 0) {
      iVar2 = iVar2 + 0x10;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x44) == 0) {
      iVar2 = iVar2 + 0x11;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x48) == 0) {
      iVar2 = iVar2 + 0x12;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x4c) == 0) {
      iVar2 = iVar2 + 0x13;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x50) == 0) {
      iVar2 = iVar2 + 0x14;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x54) == 0) {
      iVar2 = iVar2 + 0x15;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x58) == 0) {
      iVar2 = iVar2 + 0x16;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x5c) == 0) {
      iVar2 = iVar2 + 0x17;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x60) == 0) {
      iVar2 = iVar2 + 0x18;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 100) == 0) {
      iVar2 = iVar2 + 0x19;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x68) == 0) {
      iVar2 = iVar2 + 0x1a;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x6c) == 0) {
      iVar2 = iVar2 + 0x1b;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x70) == 0) {
      iVar2 = iVar2 + 0x1c;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x74) == 0) {
      iVar2 = iVar2 + 0x1d;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x78) == 0) {
      iVar2 = iVar2 + 0x1e;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x7c) == 0) {
      iVar2 = iVar2 + 0x1f;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x80) == 0) {
      iVar2 = iVar2 + 0x20;
      goto LAB_67feac18;
    }
    if (*(int *)(iVar4 + 0x84) == 0) {
      iVar2 = iVar2 + 0x21;
      goto LAB_67feac18;
    }
    iVar2 = iVar2 + 0x21;
  } while (iVar2 != 0x3ff);
  iVar4 = -1;
LAB_67feac96:
  thunk_EXT_FUN_00002c04(*(undefined4 *)(param_1 + 0x1408));
  thunk_EXT_FUN_00002e88(*(undefined4 *)(param_1 + 0x1404),1);
  return iVar4;
}

