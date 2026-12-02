// FUN_67fd4ee8 @ 0x67fd4ee8 (360 bytes)

void FUN_67fd4ee8(undefined4 param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  param_2 = (undefined4 *)*param_2;
  if (param_2 != (undefined4 *)0x0) {
    if (0 < (int)param_2[1]) {
      iVar2 = param_2[1];
      do {
        uStack_2c = 0;
        uStack_30 = 0x80ff;
        if (iVar2 < 0xff) {
          uStack_30 = CONCAT31(0x80,(char)iVar2);
        }
        thunk_FUN_680a3478(param_1,&uStack_30,8);
        iVar3 = iVar2 + -0xff;
        bVar1 = 0xfe < iVar2;
        iVar2 = iVar3;
      } while (iVar3 != 0 && bVar1);
    }
    piVar4 = param_2 + 3;
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      do {
        iVar2 = *(int *)(iVar2 + 4) - param_2[1];
        if (iVar2 < 0x100) {
          *(char *)*param_2 = (char)iVar2;
          thunk_FUN_680a3478(param_1,*param_2,8);
          param_2 = (undefined4 *)*piVar4;
          iVar2 = param_2[2];
        }
        else {
          *(undefined1 *)*param_2 = 0xff;
          thunk_FUN_680a3478(param_1,*param_2,8);
          do {
            uStack_2c = 0;
            uStack_30 = 0x80ff;
            if (iVar2 < 0x1fe) {
              uStack_30 = CONCAT31(0x80,(char)(iVar2 + -0xff));
            }
            thunk_FUN_680a3478(param_1,&uStack_30,8);
            bVar1 = 0x1fe < iVar2;
            iVar2 = iVar2 + -0xff;
          } while (bVar1);
          param_2 = (undefined4 *)*piVar4;
          iVar2 = param_2[2];
        }
        if (iVar2 != 0) {
          FUN_680a8768();
        }
        piVar4 = param_2 + 3;
        iVar2 = *piVar4;
      } while (iVar2 != 0);
    }
    param_3 = param_3 - param_2[1];
    thunk_FUN_680a3478(param_1,*param_2,8);
    if (param_3 < 0x100) {
      *(char *)*param_2 = (char)param_3;
      thunk_FUN_680a3478(param_1,*param_2,8);
    }
    else {
      *(undefined1 *)*param_2 = 0xff;
      thunk_FUN_680a3478(param_1,*param_2,8);
      do {
        uStack_2c = 0;
        uStack_30 = 0x80ff;
        if (param_3 < 0x1fe) {
          uStack_30 = CONCAT31(0x80,(char)(param_3 + -0xff));
        }
        thunk_FUN_680a3478(param_1,&uStack_30,8);
        bVar1 = 0x1fe < param_3;
        param_3 = param_3 + -0xff;
      } while (bVar1);
    }
    FUN_680a8768(param_2);
  }
  return;
}

