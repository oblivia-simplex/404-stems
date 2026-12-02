// FUN_680c0c98 @ 0x680c0c98 (208 bytes)

void FUN_680c0c98(int *param_1,undefined4 param_2)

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
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = thunk_FUN_6809a84c(param_2);
  if (iVar1 != 0) {
    iVar2 = FUN_680a8728(0x12ad4);
    param_1[2] = iVar2;
    if (iVar2 == 0) {
      thunk_FUN_6809a83c(iVar1);
      return;
    }
    iVar2 = 0;
    do {
      do {
        iVar3 = FUN_6809a398(iVar1,auStack_234);
        if (iVar3 == 0) {
          if (iVar2 != 0) goto LAB_680c0d2a;
          if (param_1[2] != 0) {
            FUN_680a8768();
            param_1[2] = 0;
          }
          goto LAB_680c0d5c;
        }
        uVar4 = FUN_68096358(auStack_234);
        iVar3 = FUN_680c0e58(param_1,uVar4);
      } while (iVar3 == 0);
      iVar5 = param_1[2];
      iVar3 = iVar2 * 0xff;
      uVar4 = FUN_68096358(auStack_234);
      thunk_EXT_FUN_0000f8ec(iVar5 + iVar3,uVar4,0xff);
      iVar2 = iVar2 + 1;
      *(undefined1 *)(param_1[2] + iVar3 + 0xfe) = 0;
    } while (iVar2 != 300);
    iVar2 = 300;
LAB_680c0d2a:
    thunk_EXT_FUN_0000f306(param_1[2],iVar2,0xff,0x8005ca51);
    *param_1 = iVar2;
LAB_680c0d5c:
    thunk_FUN_6809a83c(iVar1);
  }
  return;
}

