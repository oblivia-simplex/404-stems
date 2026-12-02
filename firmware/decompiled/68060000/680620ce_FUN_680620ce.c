// FUN_680620ce @ 0x680620ce (234 bytes)

int FUN_680620ce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0xffffffff;
  uStack_20 = 0;
  uStack_1c = 0;
  *param_5 = 0;
  param_5[1] = 0;
  if ((*(int *)(param_1 + 4) << 0x1c < 0) || (-1 < *(int *)(param_1 + 4) << 0x1e)) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 0x4d0);
    if (((uVar1 & 3) == 0) ||
       (((uVar1 & 1) == 0 &&
        ((-1 < (int)((uint)uVar1 << 0x1e) || (*(short *)(param_1 + 0x38) != 0)))))) {
      FUN_6807e260(*(int *)(param_1 + 8) + 8,param_1 + 0xc);
      if ((int)((uint)*(byte *)(param_1 + 4) << 0x19) < 0) {
        uVar4 = 4;
      }
      else {
        uVar4 = 2;
      }
      iVar3 = FUN_6805a640(param_1,&uStack_24,param_3,param_4,uVar4,&uStack_20,&uStack_24);
      if (iVar3 == 0) {
        uVar2 = FUN_68075d1e(*(int *)(param_1 + 8) + 0x280);
        *(undefined1 *)(*(int *)(param_1 + 8) + 0x27d) = uVar2;
        *(undefined2 *)(*(int *)(param_1 + 8) + 0x27a) =
             *(undefined2 *)(*(int *)(param_1 + 8) + 0x280);
        *(undefined2 *)(*(int *)(param_1 + 8) + 0x278) =
             *(undefined2 *)(*(int *)(param_1 + 8) + 0x27e);
        *(undefined1 *)(*(int *)(param_1 + 8) + 0x27c) =
             *(undefined1 *)(*(int *)(param_1 + 8) + 0x282);
        **(uint **)(param_1 + 8) = **(uint **)(param_1 + 8) | 0xc;
        if (*(char *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0x2d) == '\x03') {
          iVar3 = FUN_6807717e(*(int *)(param_1 + 8) + 0x58,1);
        }
        else {
          iVar3 = FUN_68075936();
        }
        if (iVar3 == 0) {
          *param_5 = uStack_20;
          param_5[1] = uStack_1c;
          **(uint **)(param_1 + 8) = **(uint **)(param_1 + 8) & 0xfffffff3;
        }
      }
    }
    else {
      iVar3 = 0x19;
    }
  }
  else {
    iVar3 = 10;
  }
  return iVar3;
}

