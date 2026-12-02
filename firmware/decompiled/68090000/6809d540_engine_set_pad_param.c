// engine_set_pad_param @ 0x6809d540 (896 bytes)
// Sends a parameter to the voice(s) playing a pad

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Sends a parameter to the voice(s) playing a pad */

void engine_set_pad_param(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((0x7fffffff < param_2) && (param_3 == 6)) {
    if (_DAT_202ae1cc == 0x14 || _DAT_202ae1cc == 0) {
      voice_set_param(&DAT_202ae1a0,6,param_4);
    }
    if (_DAT_202ae224 == 0 || _DAT_202ae224 == 0x14) {
      voice_set_param(&DAT_202ae1f8,6,param_4);
    }
    if (_DAT_202ae27c == 0x14 || _DAT_202ae27c == 0) {
      voice_set_param(&DAT_202ae250,6,param_4);
    }
    if (_DAT_202ae2d4 == 0x14 || _DAT_202ae2d4 == 0) {
      voice_set_param(&DAT_202ae2a8,6,param_4);
    }
    if (_DAT_202ae32c == 0x14 || _DAT_202ae32c == 0) {
      voice_set_param(&DAT_202ae300,6,param_4);
    }
    if (_DAT_202ae384 == 0x14 || _DAT_202ae384 == 0) {
      voice_set_param(&DAT_202ae358,6,param_4);
    }
    if (_DAT_202ae3dc == 0x14 || _DAT_202ae3dc == 0) {
      voice_set_param(&DAT_202ae3b0,6,param_4);
    }
    if (_DAT_202ae434 == 0x14 || _DAT_202ae434 == 0) {
      voice_set_param(&DAT_202ae408,6,param_4);
    }
    if (_DAT_202ae48c == 0x14 || _DAT_202ae48c == 0) {
      voice_set_param(&DAT_202ae460,6,param_4);
    }
    if (_DAT_202ae4e4 == 0x14 || _DAT_202ae4e4 == 0) {
      voice_set_param(&DAT_202ae4b8,6,param_4);
    }
    if (_DAT_202ae53c == 0x14 || _DAT_202ae53c == 0) {
      voice_set_param(&DAT_202ae510,6,param_4);
    }
    if (_DAT_202ae594 == 0x14 || _DAT_202ae594 == 0) {
      voice_set_param(&DAT_202ae568,6,param_4);
    }
    if (_DAT_202ae5ec == 0x14 || _DAT_202ae5ec == 0) {
      voice_set_param(&DAT_202ae5c0,6,param_4);
    }
    if (_DAT_202ae644 == 0x14 || _DAT_202ae644 == 0) {
      voice_set_param(&DAT_202ae618,6,param_4);
    }
    if (_DAT_202ae69c == 0x14 || _DAT_202ae69c == 0) {
      voice_set_param(&DAT_202ae670,6,param_4);
    }
    if (_DAT_202ae6f4 == 0x14 || _DAT_202ae6f4 == 0) {
      voice_set_param(&DAT_202ae6c8,6,param_4);
    }
    if (_DAT_202ae74c == 0x14 || _DAT_202ae74c == 0) {
      voice_set_param(&DAT_202ae720,6,param_4);
    }
    if (_DAT_202ae7a4 == 0x14 || _DAT_202ae7a4 == 0) {
      voice_set_param(&DAT_202ae778,6,param_4);
    }
    if (_DAT_202ae7fc == 0x14 || _DAT_202ae7fc == 0) {
      voice_set_param(&DAT_202ae7d0,6,param_4);
    }
    if (_DAT_202ae854 == 0x14 || _DAT_202ae854 == 0) {
      voice_set_param(&DAT_202ae828,6,param_4);
    }
    if (_DAT_202ae8ac == 0x14 || _DAT_202ae8ac == 0) {
      voice_set_param(&DAT_202ae880,6,param_4);
    }
    if (_DAT_202ae904 == 0x14 || _DAT_202ae904 == 0) {
      voice_set_param(&DAT_202ae8d8,6,param_4);
    }
    if (_DAT_202ae95c == 0x14 || _DAT_202ae95c == 0) {
      voice_set_param(&DAT_202ae930,6,param_4);
    }
    if (_DAT_202ae9b4 == 0x14 || _DAT_202ae9b4 == 0) {
      voice_set_param(&DAT_202ae988,6,param_4);
    }
    if (_DAT_202aea0c == 0x14 || _DAT_202aea0c == 0) {
      voice_set_param(&DAT_202ae9e0,6,param_4);
    }
    if (_DAT_202aea64 == 0x14 || _DAT_202aea64 == 0) {
      voice_set_param(&DAT_202aea38,6,param_4);
    }
    if (_DAT_202aeabc == 0x14 || _DAT_202aeabc == 0) {
      voice_set_param(&DAT_202aea90,6,param_4);
    }
    if (_DAT_202aeb14 == 0x14 || _DAT_202aeb14 == 0) {
      voice_set_param(&DAT_202aeae8,6,param_4);
    }
    if (_DAT_202aeb6c == 0x14 || _DAT_202aeb6c == 0) {
      voice_set_param(&DAT_202aeb40,6,param_4);
    }
    if (_DAT_202aebc4 == 0x14 || _DAT_202aebc4 == 0) {
      voice_set_param(&DAT_202aeb98,6,param_4);
    }
    if (_DAT_202aec1c == 0x14 || _DAT_202aec1c == 0) {
      voice_set_param(&DAT_202aebf0,6,param_4);
    }
    if (_DAT_202aec74 == 0x14 || _DAT_202aec74 == 0) {
      voice_set_param(&DAT_202aec48,6,param_4);
      return;
    }
    return;
  }
  iVar1 = 0;
  do {
    if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
      if (param_2 != 0xffffffff) goto LAB_6809d8b0;
LAB_6809d878:
      voice_set_param(&DAT_202ae1a0 + iVar1,param_3,param_4);
      if (*(int *)(&DAT_202ae1cc + iVar1) != 0xc) {
        return;
      }
    }
    else {
      if (*(uint *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_2) goto LAB_6809d878;
LAB_6809d8b0:
      if ((*(uint *)(&DAT_202ae1e8 + iVar1) == param_2) && (*(int *)(&DAT_202ae1cc + iVar1) == 0xc))
      goto LAB_6809d878;
    }
    iVar1 = iVar1 + 0x58;
    if (iVar1 == 0xb00) {
      return;
    }
  } while( true );
}

