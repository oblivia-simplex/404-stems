// FUN_6810f440 @ 0x6810f440 (144 bytes)

void FUN_6810f440(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_40 [32];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  iVar4 = *(int *)(param_1 + 0xa4);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  cVar1 = DAT_80591a37;
  if (*(int *)(param_1 + 0x9c) == 1) {
    uVar2 = FUN_6809eaa8((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1c)) >> 4);
                    /* "PLAY:%s%d" */
                    /* "PAUSE:%s%d" */
    pcVar3 = s_PAUSE__s_d_6810f4dc;
    if (cVar1 == '\0') {
      pcVar3 = s_PLAY__s_d_6810f4d0;
    }
    thunk_EXT_FUN_0000e680(auStack_40,pcVar3,uVar2,iVar4 % 0x10 + 1);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_20,
                 (int)(short)((short)uStack_1c + 2),auStack_40);
  }
  return;
}

