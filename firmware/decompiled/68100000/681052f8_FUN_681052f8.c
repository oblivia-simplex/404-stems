// FUN_681052f8 @ 0x681052f8 (200 bytes)

undefined4 FUN_681052f8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  longlong lVar2;
  undefined8 uVar3;
  
  *(undefined2 *)(param_1 + 0x41c) = 0;
  *(undefined4 *)(param_1 + 0x420) = 0;
  *(undefined2 *)(param_1 + 0x426) = 0;
  lVar2 = FUN_680a4738(*(undefined4 *)(param_1 + 0x404),param_2,0xc,0,0);
  if (lVar2 == 0xc) {
                    /* "fmt " */
    do {
      iVar1 = FUN_680a4708(*(undefined4 *)(param_1 + 0x404),param_1 + 0x200,0x1a);
      if (iVar1 != 0x1a) {
        return 0;
      }
      *(uint *)(param_1 + 0x418) = *(int *)(param_1 + 0x204) + 1U & 0xfffffffe;
      uVar3 = thunk_EXT_FUN_0000f5a0(s_fmt_80217813,param_1 + 0x200,4);
      if ((int)uVar3 == 0) {
        if (*(short *)(param_1 + 0x208) != 1) {
          return 0;
        }
        *(undefined2 *)(param_1 + 0x41c) = *(undefined2 *)(param_1 + 0x20a);
        *(undefined4 *)(param_1 + 0x420) = *(undefined4 *)(param_1 + 0x20c);
        *(undefined4 *)(param_1 + 0x424) = *(undefined4 *)(param_1 + 0x214);
        return 1;
      }
      FUN_680a4738(*(undefined4 *)(param_1 + 0x404),(int)((ulonglong)uVar3 >> 0x20),0xffffffee,
                   0xffffffff,1);
      FUN_680a4738(*(undefined4 *)(param_1 + 0x404),extraout_r1,*(undefined4 *)(param_1 + 0x418),0,1
                  );
    } while (-1 < extraout_r1_00);
  }
  return 0;
}

