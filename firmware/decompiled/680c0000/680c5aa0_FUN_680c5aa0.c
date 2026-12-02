// FUN_680c5aa0 @ 0x680c5aa0 (278 bytes)

undefined4 FUN_680c5aa0(char *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  longlong lVar4;
  
  lVar4 = FUN_680a4738(param_2,param_2,0xc,0,0);
  if (lVar4 == 0) {
    param_1[0x2c] = '\f';
    param_1[0x2d] = '\0';
    param_1[0x2e] = '\0';
    param_1[0x2f] = '\0';
    iVar1 = FUN_680a4708(param_2,param_1,0x10);
    if (iVar1 != 0x10) {
      return 0;
    }
                    /* "SSND" */
    do {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0x10;
      uVar2 = FUN_68058e28(param_1 + 4);
      *(uint *)(param_1 + 0x30) =
           (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) + 1 & 0xfffffffe;
      iVar1 = thunk_EXT_FUN_0000f5a0(s_SSND_8021767d,param_1,4);
      if (iVar1 == 0) {
        uVar2 = FUN_68058e28(param_1 + 8);
        uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18) + 1 & 0xfffffffe;
        *(uint *)(param_1 + 0x2c) = uVar2 + *(int *)(param_1 + 0x2c);
        *(uint *)(param_1 + 0x30) = (*(int *)(param_1 + 0x30) - uVar2) + -8;
        return 1;
      }
      piVar3 = (int *)thunk_EXT_FUN_0000e424();
      iVar1 = *piVar3;
      if ((*(byte *)(iVar1 + *param_1) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar1 + param_1[1]) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar1 + param_1[2]) & 0x3e) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar1 + param_1[3]) & 0x3e) == 0) {
        return 0;
      }
      FUN_680a4738(param_2,(int)param_1[3],0xfffffff8,0xffffffff,1);
      lVar4 = FUN_680a4738(param_2,extraout_r1,*(int *)(param_1 + 0x30),
                           *(int *)(param_1 + 0x30) >> 0x1f,1);
      if (lVar4 != *(int *)(param_1 + 0x30)) {
        return 0;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) + -8;
      iVar1 = FUN_680a4708(param_2,param_1,0x10);
    } while (iVar1 == 0x10);
  }
  return 0;
}

