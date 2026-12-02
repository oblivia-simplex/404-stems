// FUN_681536e8 @ 0x681536e8 (1126 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681536e8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 == 0xffff) {
    if (_DAT_202ae1cc == param_2) {
      FUN_6809bc58(&DAT_202ae1a0,param_4);
    }
    if (_DAT_202ae224 == param_2) {
      FUN_6809bc58(&DAT_202ae1f8,param_4);
    }
    if (_DAT_202ae27c == param_2) {
      FUN_6809bc58(&DAT_202ae250,param_4);
    }
    if (_DAT_202ae2d4 == param_2) {
      FUN_6809bc58(&DAT_202ae2a8,param_4);
    }
    if (_DAT_202ae32c == param_2) {
      FUN_6809bc58(&DAT_202ae300,param_4);
    }
    if (_DAT_202ae384 == param_2) {
      FUN_6809bc58(&DAT_202ae358,param_4);
    }
    if (_DAT_202ae3dc == param_2) {
      FUN_6809bc58(&DAT_202ae3b0,param_4);
    }
    if (_DAT_202ae434 == param_2) {
      FUN_6809bc58(&DAT_202ae408,param_4);
    }
    if (_DAT_202ae48c == param_2) {
      FUN_6809bc58(&DAT_202ae460,param_4);
    }
    if (_DAT_202ae4e4 == param_2) {
      FUN_6809bc58(&DAT_202ae4b8,param_4);
    }
    if (_DAT_202ae53c == param_2) {
      FUN_6809bc58(&DAT_202ae510,param_4);
    }
    if (_DAT_202ae594 == param_2) {
      FUN_6809bc58(&DAT_202ae568,param_4);
    }
    if (_DAT_202ae5ec == param_2) {
      FUN_6809bc58(&DAT_202ae5c0,param_4);
    }
    if (_DAT_202ae644 == param_2) {
      FUN_6809bc58(&DAT_202ae618,param_4);
    }
    if (_DAT_202ae69c == param_2) {
      FUN_6809bc58(&DAT_202ae670,param_4);
    }
    if (_DAT_202ae6f4 == param_2) {
      FUN_6809bc58(&DAT_202ae6c8,param_4);
    }
    if (_DAT_202ae74c == param_2) {
      FUN_6809bc58(&DAT_202ae720,param_4);
    }
    if (_DAT_202ae7a4 == param_2) {
      FUN_6809bc58(&DAT_202ae778,param_4);
    }
    if (_DAT_202ae7fc == param_2) {
      FUN_6809bc58(&DAT_202ae7d0,param_4);
    }
    if (_DAT_202ae854 == param_2) {
      FUN_6809bc58(&DAT_202ae828,param_4);
    }
    if (_DAT_202ae8ac == param_2) {
      FUN_6809bc58(&DAT_202ae880,param_4);
    }
    if (_DAT_202ae904 == param_2) {
      FUN_6809bc58(&DAT_202ae8d8,param_4);
    }
    if (_DAT_202ae95c == param_2) {
      FUN_6809bc58(&DAT_202ae930,param_4);
    }
    if (_DAT_202ae9b4 == param_2) {
      FUN_6809bc58(&DAT_202ae988,param_4);
    }
    if (_DAT_202aea0c == param_2) {
      FUN_6809bc58(&DAT_202ae9e0,param_4);
    }
    if (_DAT_202aea64 == param_2) {
      FUN_6809bc58(&DAT_202aea38,param_4);
    }
    if (_DAT_202aeabc == param_2) {
      FUN_6809bc58(&DAT_202aea90,param_4);
    }
    if (_DAT_202aeb14 == param_2) {
      FUN_6809bc58(&DAT_202aeae8,param_4);
    }
    if (_DAT_202aeb6c == param_2) {
      FUN_6809bc58(&DAT_202aeb40,param_4);
    }
    if (_DAT_202aebc4 == param_2) {
      FUN_6809bc58(&DAT_202aeb98,param_4);
    }
    if (_DAT_202aec1c == param_2) {
      FUN_6809bc58(&DAT_202aebf0,param_4);
    }
    if (_DAT_202aec74 == param_2) {
      FUN_6809bc58(&DAT_202aec48,param_4);
      return;
    }
  }
  else if (param_2 == -1) {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_68153b40;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_68153b40:
        FUN_6809bc58(&DAT_202ae1a0 + iVar1,param_4);
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  else {
    iVar1 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar1) == 0) {
        if (param_3 == -1) goto LAB_68153880;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar1) + 0x14274) == param_3) {
LAB_68153880:
        if (*(int *)(&DAT_202ae1cc + iVar1) == param_2) {
          FUN_6809bc58(&DAT_202ae1a0 + iVar1,param_4);
        }
      }
      iVar1 = iVar1 + 0x58;
    } while (iVar1 != 0xb00);
  }
  return;
}

