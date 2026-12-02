// FUN_680cfc78 @ 0x680cfc78 (342 bytes)

void FUN_680cfc78(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_68094710(2,0);
  iVar5 = *(int *)(param_1 + 0xb8);
  iVar1 = FUN_680a6c50();
  prm_value_text(&DAT_82e009d0,&DAT_833b83a0,0x103,0,(int)(short)iVar1);
  FUN_680606a8(&DAT_833b83a0);
  if (DAT_833b83a0 == '\0') {
    thunk_EXT_FUN_0000e680(0x833b8220,s_A__EXPORT_PROJECT_PROJECT__02d_8023c48e + 0x12,iVar1 + 1);
  }
  else {
                    /* "P%d_%s" */
    thunk_EXT_FUN_0000e680(0x833b8220,s_P_d__s_6801b140,iVar1 + 1,&DAT_833b83a0);
  }
  uVar2 = FUN_68094768(0x82e2cd08,iVar5);
  thunk_EXT_FUN_0000f4a8(&DAT_833b8404,uVar2);
  FUN_680606a8();
  if (DAT_833b8404 != '\0') {
    uVar2 = FUN_6809eaa8((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1c)) >> 4);
    uVar3 = FUN_6809eaa8((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c)) >> 4);
                    /* "A:/EXPORT" */
                    /* "%s/MULTIPAD/%s/PTN_%s-%d/PAD_%s_%02d_%s.WAV" */
    thunk_EXT_FUN_0000e680
              (param_2,s__s_MULTIPAD__s_PTN__s__d_PAD__s__6801b148,s_A__EXPORT_8023c462,0x833b8220,
               uVar2,iVar4 % 0x10 + 1,uVar3,iVar5 % 0x10 + 1,&DAT_833b8404);
    return;
  }
  uVar2 = FUN_6809eaa8((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c)) >> 4);
                    /* "PAD_%s_%02d" */
  thunk_EXT_FUN_0000e680(&DAT_833b8404,s_PAD__s__02d_6801b174,uVar2,iVar5 % 0x10 + 1);
  uVar2 = FUN_6809eaa8((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1c)) >> 4);
                    /* "A:/EXPORT" */
                    /* "%s/MULTIPAD/%s/PTN_%s-%d/PAD_%s.WAV" */
  thunk_EXT_FUN_0000e680
            (param_2,s__s_MULTIPAD__s_PTN__s__d_PAD__s__6801b180,s_A__EXPORT_8023c462,0x833b8220,
             uVar2,iVar4 % 0x10 + 1,&DAT_833b8404);
  return;
}

