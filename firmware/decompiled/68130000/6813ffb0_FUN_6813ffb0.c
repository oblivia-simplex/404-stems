// FUN_6813ffb0 @ 0x6813ffb0 (280 bytes)

void FUN_6813ffb0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 extraout_r1_00;
  bool bVar4;
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0xc) < 0) {
    return;
  }
  FUN_680a4738(*(int *)(param_1 + 0xc),0,0,0,0);
  FUN_680a4708(*(undefined4 *)(param_1 + 0xc),0x83ff1a00,0xc);
  if ((iRam83ff1a00 == 0x46464952) && (iRam83ff1a08 == 0x45564157)) {
    do {
      FUN_680a4708(*(undefined4 *)(param_1 + 0xc),0x83ff1a00,0x18);
      uVar2 = iRam83ff1a04 + 1;
      bVar4 = iRam83ff1a00 == 0x20746d66;
      *(uint *)(param_1 + 0x28) = uVar2 & 0xfffffffe;
      uVar1 = uRam83ff1a14;
      if (bVar4) {
        if ((short)iRam83ff1a08 == 1) {
          *(undefined2 *)(param_1 + 0x2c) = iRam83ff1a08._2_2_;
          *(undefined4 *)(param_1 + 0x30) = uRam83ff1a0c;
          *(undefined4 *)(param_1 + 0x34) = uVar1;
        }
        FUN_680a4738(*(undefined4 *)(param_1 + 0xc),0,0xc,0,0);
        *(undefined4 *)(param_1 + 0x38) = 0xc;
        do {
          FUN_680a4708(*(undefined4 *)(param_1 + 0xc),0x83ff1a00,8);
          uVar3 = iRam83ff1a04 + 1;
          bVar4 = iRam83ff1a00 == 0x61746164;
          uVar2 = uVar3 & 0xfffffffe;
          *(uint *)(param_1 + 0x1c) = uVar2;
          if (bVar4) {
            *(uint *)(param_1 + 0x20) = uVar2;
            *(undefined4 *)(param_1 + 0x24) = 0;
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 8;
            return;
          }
          FUN_680a4738(*(undefined4 *)(param_1 + 0xc),uVar3,0,0,1);
          uVar2 = FUN_680a4738(*(undefined4 *)(param_1 + 0xc),extraout_r1_00,
                               *(undefined4 *)(param_1 + 0x1c),0,1);
          *(uint *)(param_1 + 0x38) = uVar2;
        } while (uVar2 < 0x80000000);
        break;
      }
      FUN_680a4738(*(undefined4 *)(param_1 + 0xc),uVar2,0xfffffff0,0xffffffff,1);
      uVar2 = FUN_680a4738(*(undefined4 *)(param_1 + 0xc),extraout_r1,
                           *(undefined4 *)(param_1 + 0x28),0,1);
    } while (uVar2 < 0x80000000);
  }
  *(undefined4 *)(param_1 + 0x10) = 2;
  return;
}

