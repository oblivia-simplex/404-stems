// FUN_68005ff0 @ 0x68005ff0 (130 bytes)

void FUN_68005ff0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_68005da8();
  iVar2 = iVar1 * 8 + -0x7cc481d4;
  *(int *)(iVar1 * 8 + -0x7cc481d4) = param_1;
  *(undefined4 **)(iVar1 * 8 + -0x7cc481d0) = param_2;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined1 *)((int)param_2 + 0x1a) = 2;
  *(undefined1 *)((int)param_2 + 0x19) = 0;
  param_2[4] = param_5;
  param_2[5] = param_6;
  *param_2 = param_3;
  param_2[1] = param_4;
  if (param_6 != 0) {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffcffff;
  }
  if (param_5 != 0) {
    FUN_67ffd9d0(param_5,0x800404a1,iVar2);
  }
  if (param_6 == 0) {
    return;
  }
  FUN_67ffd9d0(param_2[5],0x80040401,iVar2);
  return;
}

