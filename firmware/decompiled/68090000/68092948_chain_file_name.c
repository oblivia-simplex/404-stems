// chain_file_name @ 0x68092948 (300 bytes)
// Formats "%s_%02d.CHN"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Formats "%s_%02d.CHN" */

undefined4 chain_file_name(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_250;
  int iStack_24c;
  undefined1 *local_248;
  undefined1 local_244 [32];
  undefined1 local_224;
  undefined1 auStack_21e [255];
  undefined1 auStack_11f [255];
  undefined4 local_20;
  
  local_20 = 0;
  uVar1 = FUN_680a6c50();
  FUN_6809bb28(auStack_11f,uVar1);
                    /* "PATTERNCHAIN" */
                    /* "%s_%02d.CHN" */
  thunk_EXT_FUN_0000e680
            (auStack_21e,s__s__02d_CHN_68092a7c,s_PATTERNCHAIN_8023f176,
             *(undefined4 *)(param_1 + 0x94));
  local_244[0] = 0;
  local_248 = local_244;
  local_224 = 0;
  uVar1 = thunk_EXT_FUN_0000f562(auStack_11f);
  FUN_6809aee8(&local_248,0,_DAT_80217774,auStack_11f,uVar1);
  uVar1 = thunk_EXT_FUN_0000f562(local_248);
  FUN_6809aee8(&local_248,uVar1,0,s__s_P_d__s__8023c418 + 9,1);
  uVar1 = thunk_EXT_FUN_0000f562(auStack_21e);
  uVar2 = thunk_EXT_FUN_0000f562(local_248);
  FUN_6809aee8(&local_248,uVar2,0,auStack_21e,uVar1);
  if ((param_3 == 0) && (iVar3 = FUN_680a4720(local_248,0), -1 < iVar3)) {
    FUN_680a4698();
    uVar1 = 0xffffff9d;
  }
  else {
    iVar3 = FUN_680a4720(local_248,0x602);
    if (iVar3 < 0) {
      uVar1 = 0xffffff9e;
    }
    else {
      FUN_67fe49d0();
      xml_header(param_1,&local_20);
      FUN_67fe49d0();
      FUN_67fe3840(&local_20,1,&iStack_24c,&local_250);
      iVar4 = FUN_680a3478(iVar3,local_250,iStack_24c);
      FUN_680a4698(iVar3);
      if (local_250 != 0) {
        FUN_680a8768();
      }
      if (iVar4 == iStack_24c) {
        uVar1 = 0;
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
      else {
        uVar1 = 0xffffff9f;
      }
    }
  }
  FUN_68099550(&local_248);
  FUN_6808aa68(&local_20);
  return uVar1;
}

