// FUN_68104a90 @ 0x68104a90 (172 bytes)

undefined4 FUN_68104a90(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar4 = FUN_680a4738(*(undefined4 *)(param_1 + 0x404),param_2,0xc,0,0);
  if (lVar4 == 0xc) {
                    /* "SSND" */
    do {
      iVar1 = FUN_680a4708(*(undefined4 *)(param_1 + 0x404),param_1 + 0x200,0x10);
      if (iVar1 != 0x10) {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 0x204);
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      *(uint *)(param_1 + 0x428) = uVar2;
      uVar5 = thunk_EXT_FUN_0000f5a0(s_SSND_802177ff,param_1 + 0x200,4);
      if ((int)uVar5 == 0) {
        uVar3 = *(uint *)(param_1 + 0x208);
        *(uint *)(param_1 + 0x428) =
             uVar2 - ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) + 9 & 0xfffffffe);
        return 1;
      }
      FUN_680a4738(*(undefined4 *)(param_1 + 0x404),(int)((ulonglong)uVar5 >> 0x20),0xfffffff8,
                   0xffffffff,1);
      FUN_680a4738(*(undefined4 *)(param_1 + 0x404),extraout_r1,*(undefined4 *)(param_1 + 0x428),0,1
                  );
    } while (-1 < extraout_r1_00);
  }
  return 0;
}

