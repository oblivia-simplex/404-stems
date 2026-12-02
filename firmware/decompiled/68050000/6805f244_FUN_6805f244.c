// FUN_6805f244 @ 0x6805f244 (164 bytes)

int FUN_6805f244(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int *local_1c;
  
  local_20 = param_2;
  local_1c = param_3;
  iVar1 = FUN_6805ea90(param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_1c == (int *)0x0) {
    uVar2 = FUN_6805dce2(param_1);
    iVar1 = *param_3;
    iVar1 = FUN_6805e3d2(param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0x18),
                         *(undefined4 *)(iVar1 + 0x14),uVar2,&local_20);
    if (iVar1 != 0) {
      FUN_6805ebba(param_1 + 0x84,*param_3);
      return iVar1;
    }
    if ((*(int *)(*param_3 + 0x14) != local_20) &&
       (iVar1 = FUN_6805dd00(param_1), iVar1 != *(int *)(*param_3 + 0x18) + local_20)) {
      FUN_6805ebba(param_1 + 0x84);
      return 0xb;
    }
    *(ushort *)*param_3 = *(ushort *)*param_3 & 0xfffd;
    *(undefined4 *)(*param_3 + 0xc) = 0;
    *(undefined4 *)(*param_3 + 0x10) = 0;
  }
  else if (((int)((uint)*(byte *)*param_3 << 0x1e) < 0) &&
          (iVar1 = FUN_6805e9fe(param_1), iVar1 != 0)) {
    *param_3 = 0;
    return iVar1;
  }
  return 0;
}

