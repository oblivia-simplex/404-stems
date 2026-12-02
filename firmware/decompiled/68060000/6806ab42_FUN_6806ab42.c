// FUN_6806ab42 @ 0x6806ab42 (158 bytes)

/* WARNING: Removing unreachable block (ram,0x6806ab88) */

undefined4 FUN_6806ab42(undefined1 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* "           " */
  iVar1 = FUN_6807f4c6(param_2,s__6806aea4,0xb);
  if (iVar1 == 0) {
    *param_1 = 0;
    return 0;
  }
  if (param_3 << 0x1c < 0) {
    FUN_6807f456(param_1,param_2,0xb);
    for (iVar3 = 10; param_1[iVar3] == ' '; iVar3 = iVar3 + -1) {
    }
  }
  else {
    FUN_6807f456(param_1,param_2,8);
    for (iVar1 = 7; param_1[iVar1] == ' '; iVar1 = iVar1 + -1) {
    }
    iVar3 = iVar1 + 1;
    iVar2 = FUN_6807f4c6(param_2 + 8,s__6806aea4 + 8,3);
    if (iVar2 == 0) goto LAB_6806abd8;
    param_1[iVar3] = 0x2e;
    FUN_6807f456(param_1 + iVar1 + 2,param_2 + 8,3);
    for (iVar3 = iVar1 + 4; param_1[iVar3] == ' '; iVar3 = iVar3 + -1) {
    }
  }
  iVar3 = iVar3 + 1;
LAB_6806abd8:
  param_1[iVar3] = 0;
  return 0;
}

