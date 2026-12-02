// FUN_68078c20 @ 0x68078c20 (168 bytes)

undefined4 FUN_68078c20(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = 0;
  local_18 = 0;
  local_14 = 0;
  if ((((param_2 == 0) || ((~param_2 & 3) == 0)) || ((param_2 & 0xf) >> 2 == 3)) ||
     (param_2 >> 4 != 0)) {
    return 10;
  }
  if (*(char *)(param_1 + 0x2d) != '\x02') {
    return 0xc;
  }
  if ((param_2 & 3) != 0) {
    *(ushort *)(param_1 + 0xaa0a0) = *(ushort *)(param_1 + 0xaa0a0) & 0xfffb;
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    *(undefined4 *)(param_1 + 100) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  }
  if ((param_2 & 1) == 0) {
    if (-1 < (int)(param_2 << 0x1e)) goto LAB_68078c8c;
    uVar3 = *(ushort *)(param_1 + 0xaa0a0) & 0xfffe;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0xaa0a0) | 1;
  }
  *(ushort *)(param_1 + 0xaa0a0) = uVar3;
LAB_68078c8c:
  if ((int)(param_2 << 0x1d) < 0) {
    uVar1 = *(ushort *)(param_1 + 0xaa0a0) | 2;
    *(short *)(param_1 + 0xaa0a0) = (short)uVar1;
    if ((int)(uVar1 << 0x1d) < 0) {
      uVar2 = FUN_6807cbd2();
    }
    else if (param_3 == 1) {
      uVar2 = FUN_6807dd48(param_1,&local_18,&local_14);
    }
  }
  else if ((int)(param_2 << 0x1c) < 0) {
    *(ushort *)(param_1 + 0xaa0a0) = *(ushort *)(param_1 + 0xaa0a0) & 0xfffd;
  }
  return uVar2;
}

