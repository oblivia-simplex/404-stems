// FUN_67fd8068 @ 0x67fd8068 (160 bytes)

undefined4 FUN_67fd8068(undefined4 *param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte abStack_1c [2];
  ushort uStack_1a;
  byte bStack_15;
  
  bStack_15 = 0;
  if (((((uint)(int)(char)*param_2 < 0x80000000) || (*(short *)(param_2 + 2) != 0)) ||
      (*(short *)(param_2 + 6) != 2)) || (FUN_680839b8(*param_1,6,&bStack_15), 1 < bStack_15)) {
    return 5;
  }
  bVar1 = *param_2 & 0x1f;
  if (bVar1 == 2) {
    abStack_1c[0] = param_2[4];
    uStack_1a = 0;
    uVar2 = FUN_680839b8(*param_1,5,abStack_1c);
  }
  else {
    if (bVar1 == 1) {
      uVar2 = 0;
      *(undefined2 *)(param_1 + 3) = 0;
      goto LAB_67fd80f4;
    }
    if ((*param_2 & 0x1f) != 0) {
      *param_3 = param_1 + 3;
      return 5;
    }
    uVar2 = FUN_680839b8(*param_1,4,param_1 + 3);
    uStack_1a = *(ushort *)(param_1 + 3);
  }
  *(ushort *)(param_1 + 3) = uStack_1a & 3;
LAB_67fd80f4:
  *param_4 = 2;
  *param_3 = param_1 + 3;
  return uVar2;
}

