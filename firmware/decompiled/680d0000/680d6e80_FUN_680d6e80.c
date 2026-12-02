// FUN_680d6e80 @ 0x680d6e80 (68 bytes)

bool FUN_680d6e80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_680b2100(param_2);
                    /* "MP3" */
  iVar2 = FUN_680698c0(uVar1,s_MP3_680d6ec4);
                    /* "WAV" */
                    /* "AIF" */
                    /* "AIFF" */
  if ((((iVar2 != 0) && (iVar2 = FUN_680698c0(uVar1,s_WAV_680d6ec8), iVar2 != 0)) &&
      (iVar2 = FUN_680698c0(uVar1,s_AIF_680d6ecc), iVar2 != 0)) &&
     (iVar2 = FUN_680698c0(uVar1,s_AIFF_680d6ed0), iVar2 != 0)) {
                    /* "SMP" */
    iVar2 = FUN_680698c0(uVar1,s_SMP_680d6ed8);
    return iVar2 == 0;
  }
  return true;
}

