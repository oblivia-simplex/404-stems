// FUN_680d6400 @ 0x680d6400 (284 bytes)

int FUN_680d6400(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_60 [8];
  uint local_58;
  uint uStack_54;
  undefined1 auStack_40 [12];
  int local_34;
  int iStack_30;
  
  iVar1 = thunk_FUN_680c5bc0(0x80d4e708,param_2,auStack_40);
  if ((iVar1 != 0) && (iVar1 = FUN_68096bf0(param_2,auStack_60), -1 < iVar1)) {
                    /* "B:/" */
    uVar2 = FUN_68088888(s_B___680d6524,0);
    uVar5 = local_58 >> 10 | uStack_54 << 0x16;
    if ((uint)((int)uVar2 >> 0x1f) <= uStack_54 >> 10 &&
        (uint)(uVar5 <= uVar2) <= ((int)uVar2 >> 0x1f) - (uStack_54 >> 10)) {
      return -0x80;
    }
    FUN_680a4738(param_2,uVar5,0,0,0);
    iVar1 = FUN_680a8728(0x8000);
    if (iVar1 != 0) {
      if (param_4 == (code *)0x0) {
        do {
          iVar3 = FUN_680a4708(param_2,iVar1,0x8000);
          if (iVar3 < 1) {
            uVar2 = 0;
            goto LAB_680d650a;
          }
          iVar4 = FUN_680a3478(param_3,iVar1,iVar3);
          if (iVar4 != iVar3) {
            uVar2 = 0;
            goto LAB_680d650a;
          }
          FUN_680962d8(&DAT_82e46610,iVar3);
        } while (iVar3 == 0x8000);
        uVar2 = 1;
      }
      else {
        do {
          iVar3 = FUN_680a4708(param_2,iVar1,0x8000);
          if (iVar3 < 1) {
            uVar2 = 0;
            goto LAB_680d650a;
          }
          iVar4 = FUN_680a3478(param_3,iVar1,iVar3);
          if (iVar4 != iVar3) {
            uVar2 = 0;
            goto LAB_680d650a;
          }
          FUN_680962d8(&DAT_82e46610,iVar3);
          uVar2 = (*param_4)();
        } while (uVar2 == 0 && iVar3 == 0x8000);
        uVar2 = uVar2 ^ 1;
      }
LAB_680d650a:
      FUN_680a8768(iVar1);
      iVar1 = -1;
      if (uVar2 != 0) {
        iVar1 = iStack_30 - local_34;
      }
      return iVar1;
    }
  }
  return -1;
}

