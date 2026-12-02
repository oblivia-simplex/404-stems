// FUN_6804f6c8 @ 0x6804f6c8 (214 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6804f6c8(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_113 [255];
  
  iVar3 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = _DAT_80591600;
                    /* "IMPORT:%s to PAD %d" */
  thunk_EXT_FUN_0000e668(s_IMPORT__s_to_PAD__d_8023c52c,param_3,param_2);
  if (param_3 != 0) {
    if (param_1[1] - 1 < 3) {
      pcVar2 = *(char **)((param_1[1] - 1) * 4 + -0x7fe54c5c);
    }
    else {
                    /* "A:/IMPORT" */
      pcVar2 = s_A__IMPORT_8023c572;
    }
    thunk_EXT_FUN_0000e680(auStack_113,s__s_P_d__s__s_8023c4c9 + 7,pcVar2,param_3);
    iVar3 = FUN_6805c770(auStack_113,param_2,0x8005db01);
    if (iVar3 < 0) {
      *param_1 = 0xffffffff;
      if ((iVar3 == -1) && (iVar3 = FUN_68087f08(auStack_113,1), iVar3 == 0)) {
        iVar3 = -0x77;
      }
      FUN_68087f00(iVar3);
      return iVar3;
    }
    iVar1 = sys_get(&DAT_80591adc,0x1a,0);
    if (iVar1 == 0) {
      FUN_6808aa28(&DAT_82e46610,s__d__d__s__d__BPM_Detect_8023c5b2 + 0xd);
      FUN_68092198(param_2);
    }
  }
  *param_1 = 0xffffffff;
  return iVar3;
}

