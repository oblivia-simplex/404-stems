// FUN_68079050 @ 0x68079050 (192 bytes)

int FUN_68079050(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_2fc;
  undefined2 auStack_2f8 [260];
  undefined4 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined2 uStack_de;
  undefined2 uStack_dc;
  undefined2 uStack_d6;
  undefined1 auStack_d2 [2];
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 auStack_9d [13];
  undefined1 uStack_90;
  undefined1 auStack_88 [80];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [12];
  
  uStack_2fc = 1;
  if ((param_1 == 0) || (*(char *)(param_1 + 0x2d) == '\x03')) {
    iVar1 = 10;
  }
  else {
    FUN_6807e1b6(auStack_88,auStack_2c,param_1,&uStack_2fc,0,0,1);
    FUN_6807b848(auStack_38,&DAT_6807947c,1);
    iVar1 = FUN_6807545a(auStack_2f8,1,auStack_88,auStack_24,auStack_38,8,0);
    FUN_6807e12e(auStack_88);
    if (iVar1 == 0) {
      uStack_a0 = 0;
      uStack_9f = 0;
      uStack_9e = 0;
      auStack_2f8[0] = 0;
      uStack_90 = 0;
      uStack_f0 = 8;
      uStack_c4 = 0;
      uStack_c8 = 3;
      uStack_de = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_dc = 0;
      uStack_d6 = 0;
      uStack_e0 = 0;
      iStack_cc = param_1;
    }
    else if (iVar1 != 8) {
      return iVar1;
    }
    FUN_6807f378(auStack_9d,param_2,0xc);
    FUN_68075d1e(auStack_d0,auStack_d2,0);
    iVar1 = FUN_68075936(auStack_2f8,0);
  }
  return iVar1;
}

