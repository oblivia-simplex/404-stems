// FUN_67fcf700 @ 0x67fcf700 (250 bytes)

undefined4 FUN_67fcf700(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_214 [256];
  undefined1 auStack_114 [256];
  
  thunk_EXT_FUN_0000f84a(0x8300bd4c,0x200,0xff);
  thunk_EXT_FUN_0000f89e(auStack_114,0xff);
  thunk_EXT_FUN_0000f89e(auStack_214,0xff);
  iVar1 = FUN_67fcdcd0(param_2,auStack_114);
  if ((iVar1 == 1) && (iVar1 = FUN_68083d68(param_2,auStack_214), iVar1 == 1)) {
    thunk_EXT_FUN_0000f4a8(param_1 + 4,auStack_114);
    thunk_EXT_FUN_0000f4a8(param_1 + 0x24,auStack_214);
    iVar1 = FUN_67fddb60(auStack_114);
    *(int *)(param_1 + 0x48) = iVar1;
    if (-1 < iVar1) {
      thunk_FUN_680a4798(auStack_214);
      iVar1 = FUN_68060560(auStack_214);
      *(int *)(param_1 + 0x44) = iVar1;
      uVar2 = *(undefined4 *)(param_1 + 0x48);
      if (-1 < iVar1) {
        iVar3 = param_1 + 0x4c;
        iVar1 = FUN_67fd1520(uVar2,iVar3);
        if (iVar1 == 1) {
          if (*(short *)(param_1 + 0x54) == 0) {
            func_0x67fd25e8(iVar3,0x1e0);
            uVar2 = 1;
            func_0x67fd1e38(iVar3,param_1 + 0x70,1);
            iVar1 = FUN_67fd1468(*(undefined4 *)(param_1 + 0x48),param_1 + 0x70);
            if (iVar1 != 1) {
              uVar2 = *(undefined4 *)(param_1 + 0x48);
              goto LAB_67fcf7b8;
            }
          }
          else {
            thunk_FUN_680a4698(*(undefined4 *)(param_1 + 0x48));
            thunk_FUN_680a4698(*(undefined4 *)(param_1 + 0x44));
            uVar2 = 0xffffffff;
          }
          return uVar2;
        }
        thunk_FUN_680a4698(*(undefined4 *)(param_1 + 0x48));
        uVar2 = *(undefined4 *)(param_1 + 0x44);
      }
LAB_67fcf7b8:
      thunk_FUN_680a4698(uVar2);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}

