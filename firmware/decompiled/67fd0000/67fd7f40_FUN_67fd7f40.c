// FUN_67fd7f40 @ 0x67fd7f40 (190 bytes)

undefined4 FUN_67fd7f40(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint *param_4)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bStack_25;
  undefined4 uStack_24;
  uint uStack_20;
  undefined2 uStack_1c;
  char cStack_1a;
  
  bStack_25 = 0;
  if ((uint)(int)(char)*param_2 < 0x80000000) {
    return 5;
  }
  uVar1 = *(ushort *)(param_2 + 2);
  FUN_680839b8(*param_1,6,&bStack_25);
  if (2 < bStack_25) {
    return 5;
  }
  uVar3 = uVar1 >> 8;
  uStack_20 = (uint)*(ushort *)(param_2 + 6);
  cVar2 = (char)uVar1;
  if (uVar3 == 3) {
    if ((*param_2 & 0x1f) != 0) {
      uVar4 = 5;
      goto LAB_67fd7ff6;
    }
    uStack_1c = *(undefined2 *)(param_2 + 4);
    uVar4 = *param_1;
    uVar5 = 0xd;
    cStack_1a = cVar2;
  }
  else if (uVar3 == 2) {
    if ((*param_2 & 0x1f) != 0) {
      uVar4 = 5;
      goto LAB_67fd7ff6;
    }
    if (*(short *)(param_2 + 4) != 0) {
      uVar4 = 5;
      goto LAB_67fd7ff6;
    }
    uStack_1c = CONCAT11(uStack_1c._1_1_,cVar2);
    uVar4 = *param_1;
    uVar5 = 0xc;
  }
  else {
    if (uVar3 != 1) {
      uVar4 = 5;
      goto LAB_67fd7ff6;
    }
    if (cVar2 != '\0' || (*param_2 & 0x1f) != 0) {
      uVar4 = 5;
      goto LAB_67fd7ff6;
    }
    if (*(short *)(param_2 + 4) != 0) {
      uVar4 = 5;
      goto LAB_67fd7ff6;
    }
    uVar4 = *param_1;
    uVar5 = 0xb;
  }
  uVar4 = FUN_6805e148(uVar4,uVar5,&uStack_24);
LAB_67fd7ff6:
  *param_3 = uStack_24;
  *param_4 = uStack_20;
  return uVar4;
}

