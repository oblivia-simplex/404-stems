// FUN_6811c068 @ 0x6811c068 (394 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6811c068(int param_1)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  code *pcVar7;
  uint in_fpscr;
  float fVar8;
  undefined1 auStack_34 [32];
  
  if (*(int *)(param_1 + 0xa0) == -1) {
    sVar2 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
    uVar5 = _DAT_82e00a60;
    if (_DAT_82e00a20 != 0) goto LAB_6811c108;
    iVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
    if (iVar3 != 0) goto LAB_6811c0fc;
    iVar3 = (int)(short)(sVar2 + 0x21);
LAB_6811c102:
    pcVar7 = *(code **)(_DAT_82e009d0 + 8);
  }
  else {
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    uVar5 = _DAT_82e00a60;
    if (_DAT_82e00a20 != 0) goto LAB_6811c108;
    iVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
    if (iVar4 != 0) {
LAB_6811c0fc:
      iVar3 = 10;
      goto LAB_6811c102;
    }
    pcVar7 = *(code **)(_DAT_82e009d0 + 8);
    iVar3 = (int)(short)((short)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c) >> 4) + 0x21);
  }
  uVar5 = (*pcVar7)(&DAT_82e009d0,iVar3,0xffffffff);
LAB_6811c108:
  *(undefined4 *)(param_1 + 0xa4) = uVar5;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x11);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x2d,8);
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
  if (iVar3 != 9) {
    uVar1 = FUN_6809f928();
    *(undefined1 *)(param_1 + 0x9c) = uVar1;
    iVar3 = FUN_6809b930(0x82e0b71c);
    if ((iVar3 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) {
      *(undefined1 *)(param_1 + 0x9c) = 0;
      uVar5 = FUN_6809b100(0x82e0b71c);
      *(undefined4 *)(param_1 + 0xa4) = uVar5;
    }
    if (*(char *)(param_1 + 0x9c) == '\0') {
                    /* "BPM  %.1f" */
      pcVar6 = s_BPM___1f_6811c218;
      fVar8 = (float)VectorSignedToFloat(*(int *)(param_1 + 0xa4),(byte)(in_fpscr >> 0x16) & 3);
      if (9999 < *(int *)(param_1 + 0xa4)) {
        pcVar6 = (char *)0x6811c20c;
      }
      thunk_EXT_FUN_0000e680
                (auStack_34,pcVar6,SUB84((double)(fVar8 / fRam6811c208),0),
                 (int)((ulonglong)(double)(fVar8 / fRam6811c208) >> 0x20));
    }
    else {
      iVar3 = FUN_68087fa8();
                    /* "EXT %d" */
                    /* "EXT  %d" */
      pcVar6 = s_EXT__d_6811c200;
      if (99 < iVar3) {
        pcVar6 = s_EXT__d_6811c1f8;
      }
      thunk_EXT_FUN_0000e680(auStack_34,pcVar6);
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),8,2,auStack_34);
  }
  return;
}

