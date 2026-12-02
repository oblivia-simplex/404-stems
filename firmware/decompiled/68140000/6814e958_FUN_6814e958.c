// FUN_6814e958 @ 0x6814e958 (1210 bytes)

void FUN_6814e958(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_137;
  int local_133;
  undefined1 auStack_12f [4];
  int local_12b;
  undefined1 auStack_38 [8];
  uint local_30;
  int iStack_2c;
  
  iVar2 = FUN_680a6c50();
  if (iVar2 == param_2) {
    thunk_EXT_FUN_0000f8ec(param_3,param_1 + 0x98,0x20);
    *(undefined1 *)((int)param_3 + 0x1f) = 0;
    return;
  }
  FUN_68094ad8(&local_137,param_2);
  thunk_EXT_FUN_0000e668(0x8023cdb6,&local_137);
  iVar2 = FUN_680a4720(&local_137,0);
  if (-1 < iVar2) {
    FUN_68096bf0(iVar2,auStack_38);
    bVar1 = false;
    uVar4 = 0;
    if (local_30 != 0x7b00 || iStack_2c != 0) {
      uVar4 = local_30 ^ 0xcb00;
    }
    if (iStack_2c != 0 || local_30 != 0x7b00 && uVar4 != 0) {
      if (local_30 != 52000 || iStack_2c != 0) goto LAB_6814eddc;
      bVar1 = true;
    }
    iVar3 = FUN_680a4708(iVar2,&local_137,0x10);
    if ((((iVar3 == 0x10) && (*(int *)(param_1 + 4) == local_137)) &&
        (*(int *)(param_1 + 8) == local_133)) &&
       (thunk_EXT_FUN_0000f8ec(auStack_38,auStack_12f,4), *(int *)(param_1 + 0x10) == local_12b)) {
      iVar3 = FUN_680a4708(iVar2,auStack_38,4);
      if (((((iVar3 == 4) && (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)) &&
           ((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
            ((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
             (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)))))) &&
          ((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
           (((((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
               (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)) &&
              (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)) &&
             ((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
              (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)))) &&
            (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)))))) &&
         (((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
           (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)) &&
          (((((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
              (((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
                (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)) &&
               (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)))) &&
             (((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
               (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)) &&
              (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)))) &&
            ((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
             (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)))) &&
           ((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
            (((iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4 &&
              (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)) &&
             (iVar3 = FUN_680a4708(iVar2,auStack_38,4), iVar3 == 4)))))))))) {
        FUN_680a4708(iVar2,auStack_38,4);
      }
      if (bVar1) {
        iVar3 = FUN_680a4708(iVar2,param_3,1);
        if (((((iVar3 == 1) && (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 1,1), iVar3 == 1)) &&
             (((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 2,1), iVar3 == 1 &&
               ((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 3,1), iVar3 == 1 &&
                (iVar3 = FUN_680a4708(iVar2,param_3 + 1,1), iVar3 == 1)))) &&
              (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 5,1), iVar3 == 1)))) &&
            (((((((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 6,1), iVar3 == 1 &&
                  (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 7,1), iVar3 == 1)) &&
                 (iVar3 = FUN_680a4708(iVar2,param_3 + 2,1), iVar3 == 1)) &&
                ((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 9,1), iVar3 == 1 &&
                 (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 10,1), iVar3 == 1)))) &&
               ((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0xb,1), iVar3 == 1 &&
                ((iVar3 = FUN_680a4708(iVar2,param_3 + 3,1), iVar3 == 1 &&
                 (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0xd,1), iVar3 == 1)))))) &&
              ((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0xe,1), iVar3 == 1 &&
               (((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0xf,1), iVar3 == 1 &&
                 (iVar3 = FUN_680a4708(iVar2,param_3 + 4,1), iVar3 == 1)) &&
                (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x11,1), iVar3 == 1)))))) &&
             (((((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x12,1), iVar3 == 1 &&
                 (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x13,1), iVar3 == 1)) &&
                ((iVar3 = FUN_680a4708(iVar2,param_3 + 5,1), iVar3 == 1 &&
                 ((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x15,1), iVar3 == 1 &&
                  (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x16,1), iVar3 == 1)))))) &&
               (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x17,1), iVar3 == 1)) &&
              (((iVar3 = FUN_680a4708(iVar2,param_3 + 6,1), iVar3 == 1 &&
                (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x19,1), iVar3 == 1)) &&
               (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x1a,1), iVar3 == 1)))))))) &&
           (((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x1b,1), iVar3 == 1 &&
             (iVar3 = FUN_680a4708(iVar2,param_3 + 7,1), iVar3 == 1)) &&
            ((iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x1d,1), iVar3 == 1 &&
             (iVar3 = FUN_680a4708(iVar2,(int)param_3 + 0x1e,1), iVar3 == 1)))))) {
          FUN_680a4708(iVar2,(int)param_3 + 0x1f,1);
        }
      }
      else {
        param_3[7] = 0x20202020;
        param_3[6] = 0x20202020;
        param_3[5] = 0x20202020;
        param_3[4] = 0x20202020;
        param_3[3] = 0x20202020;
        param_3[2] = 0x20202020;
        param_3[1] = 0x20202020;
        *param_3 = 0x20202020;
      }
      FUN_680a4698(iVar2);
      return;
    }
  }
LAB_6814eddc:
  param_3[7] = 0x20202020;
  param_3[6] = 0x20202020;
  param_3[5] = 0x20202020;
  param_3[4] = 0x20202020;
  param_3[3] = 0x20202020;
  param_3[2] = 0x20202020;
  param_3[1] = 0x20202020;
  *param_3 = 0x20202020;
  return;
}

