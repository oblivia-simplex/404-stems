// FUN_67fafb0e @ 0x67fafb0e (228 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fafb0e(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = _DAT_67fafcbc;
  uVar1 = _DAT_67fafc98;
  if (param_2 == 0) {
    *(undefined1 *)((int)param_1 + 0x3d) = 1;
    param_1[5] = 0x1000;
    *param_1 = uVar2;
    param_1[1] = 0x6e;
    param_1[2] = 0xd0;
    param_1[3] = 0;
    param_1[4] = 0x16;
    FUN_67fb3fdc(param_1 + 6,0x67fafcc0,8);
                    /* "sda_Sem" */
    FUN_67fb3fdc(param_1 + 8,s_sda_Sem_67fafcc8,8);
                    /* "sda_Flg" */
    FUN_67fb3fdc(param_1 + 10,s_sda_Flg_67fafcd0,8);
    param_1[0xc] = 1;
    *(undefined2 *)(param_1 + 0xe) = 0x10;
    *(undefined1 *)((int)param_1 + 0x3a) = 1;
    *(undefined1 *)((int)param_1 + 0x3b) = 1;
    *(undefined1 *)(param_1 + 0xf) = 1;
    uVar2 = _DAT_67fafcb8;
    *(undefined1 *)((int)param_1 + 0x3e) = 4;
    *(undefined1 *)((int)param_1 + 0x3f) = 1;
    param_1[0xd] = 8;
    uVar1 = _DAT_67fafcb4;
    param_1[0x14] = 0;
    param_1[0x12] = uVar1;
    param_1[0x13] = uVar2;
  }
  else if (param_2 == 1) {
    param_1[2] = 0xd0;
    *param_1 = uVar1;
    param_1[1] = 0x6f;
    param_1[4] = 0x16;
    param_1[5] = 0x1000;
    *(undefined1 *)((int)param_1 + 0x3d) = 1;
    param_1[3] = 0;
    FUN_67fb3fdc(param_1 + 6,0x67fafc9c,8);
                    /* "sdb_Sem" */
    FUN_67fb3fdc(param_1 + 8,s_sdb_Sem_67fafca4,8);
                    /* "sdb_Flg" */
    FUN_67fb3fdc(param_1 + 10,s_sdb_Flg_67fafcac,8);
    param_1[0xc] = 1;
    *(undefined2 *)(param_1 + 0xe) = 0x10;
    *(undefined1 *)((int)param_1 + 0x3a) = 1;
    *(undefined1 *)((int)param_1 + 0x3b) = 1;
    uVar2 = _DAT_67fafcb8;
    uVar1 = _DAT_67fafcb4;
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined1 *)((int)param_1 + 0x3f) = 2;
    param_1[0x12] = uVar1;
    param_1[0x13] = uVar2;
    param_1[0x14] = 0;
    *(undefined1 *)((int)param_1 + 0x3e) = 8;
    param_1[0xd] = 8;
  }
  return;
}

