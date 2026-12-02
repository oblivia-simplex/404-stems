// FUN_680c0fe8 @ 0x680c0fe8 (248 bytes)

void FUN_680c0fe8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_234 [532];
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1[2] != 0) {
    FUN_680a8768();
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 - 1U < 3) {
    iVar1 = thunk_FUN_6809a84c(*(undefined4 *)((param_2 - 1U) * 4 + -0x7fe54c5c));
  }
  else {
                    /* "A:/IMPORT" */
    iVar1 = thunk_FUN_6809a84c(s_A__IMPORT_8023c572);
  }
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_680a8728(0x12ad4);
  param_1[2] = iVar2;
  if (iVar2 != 0) {
    iVar2 = 0;
    do {
      do {
        iVar3 = FUN_6809a398(iVar1,auStack_234);
        if (iVar3 == 0) {
          if (iVar2 != 0) goto LAB_680c10a2;
          if (param_1[2] != 0) {
            FUN_680a8768();
            param_1[2] = 0;
            thunk_FUN_6809a83c(iVar1);
            return;
          }
          goto LAB_680c10b6;
        }
        uVar4 = FUN_68096358(auStack_234);
        iVar3 = aiff_parse(param_1,uVar4);
      } while (iVar3 == 0);
      iVar5 = param_1[2];
      iVar3 = iVar2 * 0xff;
      uVar4 = FUN_68096358(auStack_234);
      thunk_EXT_FUN_0000f8ec(iVar5 + iVar3,uVar4,0xff);
      iVar2 = iVar2 + 1;
      *(undefined1 *)(param_1[2] + iVar3 + 0xfe) = 0;
    } while (iVar2 != 300);
    iVar2 = 300;
LAB_680c10a2:
    thunk_EXT_FUN_0000f306(param_1[2],iVar2,0xff,0x8005ca51);
    *param_1 = iVar2;
  }
LAB_680c10b6:
  thunk_FUN_6809a83c(iVar1);
  return;
}

