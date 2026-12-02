// FUN_67fdc810 @ 0x67fdc810 (356 bytes)

undefined4 FUN_67fdc810(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(char *)(param_1 + 0xbd) == '\0') {
    iVar5 = 0;
    do {
      prm_set(&DAT_82e009d0,0xf8,1,(int)(short)iVar5);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0xa0);
    iVar2 = *(int *)(param_1 + 0xb4);
    iVar5 = iVar2;
    if (iVar2 < 0xa0) {
      iVar5 = 0x9f;
    }
    iVar7 = iVar2;
    iVar3 = iVar2 << 0x10;
    do {
      iVar4 = iVar3 + 0x40000;
      iVar6 = iVar7 - iVar5;
      if (iVar7 == iVar5) {
LAB_67fdc8c4:
        FUN_6809dae0();
        thunk_EXT_FUN_0000408c(100);
        uVar1 = *(undefined4 *)(param_1 + 0xb4);
        *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xb8) = uVar1;
        uVar1 = 1;
        goto LAB_67fdc964;
      }
      if (*(int *)((iVar3 + 0x10000 >> 0xe) + -0x7d1ff8e4) != 0) {
        iVar7 = iVar7 + 1;
        break;
      }
      if (iVar6 == -1) goto LAB_67fdc8c4;
      if (*(int *)((iVar3 + 0x20000 >> 0xe) + -0x7d1ff8e4) != 0) {
        iVar7 = iVar7 + 2;
        break;
      }
      if (iVar6 == -2) goto LAB_67fdc8c4;
      if (*(int *)((iVar3 + 0x30000 >> 0xe) + -0x7d1ff8e4) != 0) {
        iVar7 = iVar7 + 3;
        break;
      }
      if (iVar6 == -3) goto LAB_67fdc8c4;
      iVar7 = iVar7 + 4;
      iVar3 = iVar4;
    } while (*(int *)((iVar4 >> 0xe) + -0x7d1ff8e4) == 0);
    prm_set(&DAT_82e009d0,0xf8,1,(int)(short)iVar2);
    uVar1 = *(undefined4 *)(param_1 + 0xb4);
    *(int *)(param_1 + 0xb4) = iVar7;
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
    prm_set(&DAT_82e009d0,0xf8,0,(int)(short)iVar7);
    iVar5 = prm_get(&DAT_82e009d0,0x79,(int)(short)iVar7);
    if (iVar5 != 0) {
      iVar2 = 0;
      do {
        if (iVar7 != iVar2) {
          iVar3 = prm_get(&DAT_82e009d0,0x79,(int)(short)iVar2);
          if (iVar3 == iVar5) {
            prm_set(&DAT_82e009d0,0xf8,0,(int)(short)iVar2);
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xa0);
    }
    FUN_6809dae0();
    thunk_EXT_FUN_0000408c(100);
    uVar1 = 1;
  }
  else {
    FUN_6809dae0();
    thunk_EXT_FUN_0000408c(100);
    uVar1 = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
    uVar1 = 0;
  }
LAB_67fdc964:
  post_cmd(0x18,0,0);
  thunk_EXT_FUN_0000408c(100);
  return uVar1;
}

