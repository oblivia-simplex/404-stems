// FUN_6809bb88 @ 0x6809bb88 (208 bytes)

void FUN_6809bb88(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 auStack_24 [4];
  
  if (0x7f < param_4) {
    param_4 = prj_get_param(0x82e2cd08,0x81,0);
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
                    /* "B:/ROLAND/SP-404MKII/PROJECT_%02d" */
                    /* "A:/EXPORT/PROJECT/PROJECT_%02d" */
  pcVar2 = s_A__EXPORT_PROJECT_PROJECT__02d_8023c48e;
  if (iVar1 == 0) {
    pcVar2 = s_B__ROLAND_SP_404MKII_PROJECT__02_8023c46c;
  }
  thunk_EXT_FUN_0000e680(param_1,pcVar2,param_4 + 1);
  iVar1 = thunk_EXT_FUN_0000f562(param_1);
  *(undefined4 *)(param_1 + iVar1) = 0x504d532f;
  *(undefined4 *)(param_1 + iVar1 + 3) = 0x2f4c50;
                    /* "BANK%d-%02d." */
  thunk_EXT_FUN_0000e680
            (auStack_24,s_BANK_d__02d__8023c3df,
             (int)(((param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c)) * 0x100000 & 0xff000000) +
                  0x1000000) >> 0x18,param_2 % 0x10 + 1);
  uVar3 = 0x504d53;
  if (param_3 == 2) {
    uVar3 = 0x464941;
  }
  if (param_3 == 1) {
    uVar3 = 0x564157;
  }
  iVar1 = thunk_EXT_FUN_0000f562(auStack_24);
  *(undefined4 *)((int)auStack_24 + iVar1) = uVar3;
  thunk_EXT_FUN_0000f636(param_1,auStack_24);
  return;
}

