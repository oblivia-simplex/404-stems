// FUN_6814a0f0 @ 0x6814a0f0 (176 bytes)

void FUN_6814a0f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  undefined1 auStack_88 [88];
  undefined1 auStack_30 [16];
  
  FUN_68085e48(auStack_88);
  FUN_680a4738(param_2,extraout_r1,0,0,0);
  iVar1 = FUN_680a4708(param_2,0x80c2902c,0x1e000);
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_68086000(auStack_88,0x80c2902c,iVar1);
      if (iVar2 < 0x3b2901) {
        iVar2 = iVar2 + 0x1e000;
      }
      else {
        FUN_6813ff08(param_1);
        iVar2 = 0;
      }
      iVar1 = FUN_680a4708(param_2,0x80c2902c,0x1e000);
    } while (0 < iVar1);
  }
  FUN_68085e78(auStack_30,auStack_88);
  FUN_680a4738(param_2,extraout_r1_00,0,0,0);
  FUN_6813fe70(param_1,param_2,auStack_30,0x10,1,0);
  return;
}

