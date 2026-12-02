// FUN_68074da0 @ 0x68074da0 (376 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_68074da0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_bc [3];
  uint local_b0 [22];
  undefined2 local_58;
  undefined1 auStack_54 [20];
  undefined2 local_40;
  undefined2 local_3a;
  undefined1 *local_30;
  undefined1 auStack_2c [8];
  
  uVar4 = 0xffffffff;
  if (((param_2 == 0) || (param_1 == 0)) || (iVar5 = *(int *)(param_2 + 0x22c), iVar5 == 0)) {
    return 10;
  }
  uVar1 = *(uint *)(param_2 + 0x244);
  local_30 = auStack_54;
  if ((uVar1 == 1) || ((1 < uVar1 && (uVar1 < *(int *)(iVar5 + 0x48) + 2U)))) {
LAB_68074e66:
    if (uVar1 == 0) {
      uVar1 = 1;
      if (param_3 == 0) {
LAB_68074e94:
        FUN_68074ce8(iVar5,param_1);
        return 0;
      }
LAB_68074e6e:
      *(uint *)(param_1 + 0x234) = uVar1;
      return 0;
    }
    if (param_3 != 0) goto LAB_68074e6e;
    if ((uVar1 == 1) ||
       (((*(char *)(iVar5 + 0x2d) == '\x02' || (*(char *)(iVar5 + 0x2d) == '\x03')) &&
        (*(uint *)(iVar5 + 0x1c) == uVar1)))) goto LAB_68074e94;
    local_b0[0] = uVar1;
    FUN_6807e1b6(local_b0,auStack_2c,iVar5,local_b0,0,0,4);
    iVar5 = FUN_6806cb30(local_bc + 1,1);
    if (iVar5 != 0) goto LAB_68074f0e;
                    /* "..         " */
    iVar5 = FUN_6807f4c6(local_30,s____68075220,0xb);
    if (iVar5 == 0) {
      local_b0[0] = CONCAT22(local_40,local_3a);
      FUN_6807e140(local_b0,local_b0,0,0,4);
      iVar5 = FUN_6806cb30(local_bc + 1,0);
      if ((iVar5 != 0) ||
         (iVar5 = FUN_6806d0a2(local_bc + 1,param_1,uVar1,local_bc), local_bc[0] != 0))
      goto LAB_68074f0e;
    }
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x208) << 0x1b)) {
      return 0x21;
    }
    local_b0[0] = *(uint *)(param_2 + 0x234);
    FUN_6807e1b6(local_b0,auStack_2c,iVar5,local_b0,0,0,4);
    iVar2 = FUN_6806cb30(local_bc + 1,0);
    if (iVar2 != 0) {
LAB_68074e26:
      FUN_6807e12e(local_b0);
      uVar1 = uVar4;
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_68074e66;
    }
                    /* ".          " */
    iVar3 = FUN_6807f4c6(local_30,s___68075214,0xb);
    if (iVar3 != 0) {
      uVar4 = 1;
      goto LAB_68074e26;
    }
    local_58 = 0x20;
    local_bc[1] = 1;
    iVar2 = FUN_6806c8ce(local_bc + 1);
    if (iVar2 != 0) goto LAB_68074e26;
                    /* "..         " */
    iVar3 = FUN_6807f4c6(local_30,s____68075220,0xb);
    if (iVar3 == 0) {
      uVar4 = CONCAT22(local_40,local_3a);
      goto LAB_68074e26;
    }
  }
  iVar5 = 7;
LAB_68074f0e:
  FUN_6807e12e(local_b0);
  return iVar5;
}

