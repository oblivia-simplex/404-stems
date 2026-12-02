// FUN_68153d48 @ 0x68153d48 (364 bytes)

void FUN_68153d48(undefined1 *param_1,undefined4 param_2)

{
  float fVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  
  puVar2 = param_1 + 4;
  *(undefined4 *)(param_1 + 0x57a4) = 0x200;
  *(undefined4 *)(param_1 + 0x57b8) = param_2;
  FUN_68147ad8(puVar2,8);
  fVar6 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = fVar6 * DAT_68153eb4;
  FUN_68147ba8(puVar2,(int)fVar4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_67fe2540(param_1 + 0x2964,0);
  uVar3 = *(undefined4 *)(param_1 + 0x57a4);
  fVar5 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  FUN_68021938((fVar5 * -12.0) / fVar6);
  fVar1 = DAT_68153ec0;
  fVar5 = DAT_68153ebc;
  fVar6 = fVar6 * DAT_68153eb8;
  *(undefined4 *)(param_1 + 0x57a4) = uVar3;
  FUN_68153d20(puVar2,(int)(fVar6 * fVar5),(int)(fVar6 * fVar1));
  FUN_68147ba0(puVar2,(int)fVar4);
  *(undefined4 *)(param_1 + 0x358c) = 0x68;
  FUN_67fe2248(param_1 + 0x2964,*(undefined4 *)(param_1 + 0x57b8));
  *(undefined4 *)(param_1 + 0x4b1c) = 0x28;
  FUN_67fe21b8(param_1 + 0x4b18,*(undefined4 *)(param_1 + 0x57b8));
  *(undefined4 *)(param_1 + 0x3590) = 0x1e;
  *(undefined4 *)(param_1 + 0x36c0) = 0x1e;
  *(undefined4 *)(param_1 + 0x3594) = 0x20;
  *(undefined4 *)(param_1 + 0x4b20) = 0x40c00000;
  FUN_67fe21b8(param_1 + 0x4b18,*(undefined4 *)(param_1 + 0x57b8));
  *(undefined4 *)(param_1 + 0x35a4) = 0x3eb33333;
  *(undefined4 *)(param_1 + 0x296c) = 0x41000000;
  *(undefined4 *)(param_1 + 0x35a8) = 0;
  *(undefined4 *)(param_1 + 0x35ac) = 0x3e4ccccc;
  *(undefined4 *)(param_1 + 0x3598) = 5;
  *(undefined4 *)(param_1 + 0x36c4) = 5;
  *param_1 = 2;
  *(undefined4 *)(param_1 + 0x2964) = 0x3fc00000;
  param_1[0x2968] = 1;
  param_1[0x2974] = 1;
  *(undefined4 *)(param_1 + 0x2970) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x2978) = 0x3fc00000;
  *(undefined4 *)(param_1 + 0x297c) = 0x3e23d70a;
  *(undefined4 *)(param_1 + 0x369c) = 0x1c;
  *(undefined4 *)(param_1 + 0x36a0) = 0;
  return;
}

