// FUN_67ff8278 @ 0x67ff8278 (338 bytes)

undefined4 FUN_67ff8278(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_30;
  uint local_2c [2];
  uint local_24;
  
  local_24 = 0;
  local_2c[0] = 0;
  local_30 = 0;
  iVar1 = FUN_680598da(*(undefined4 *)(param_1 + 0x5508a),*param_1,
                       *(undefined4 *)(param_1 + 0x5509c),local_2c,&local_30,&local_24);
  if (iVar1 == 0) {
    uVar3 = *(uint *)(param_1 + 0x55040) & 0xfe03ffff;
    *(uint *)(param_1 + 0x55040) = uVar3;
    if (local_2c[0] == 0) {
      uVar3 = uVar3 | 0x280000;
    }
    else if (*param_1 == local_24) {
      if ((*(uint *)(param_1 + 6) <= local_2c[0]) &&
         (uVar2 = *(uint *)(param_1 + 6) - 1, (uVar2 & local_2c[0]) == 0)) {
        if (local_30 == 0xffffffff) {
          local_30 = *(uint *)(param_1 + 0x22);
        }
        uVar4 = *(uint *)(param_1 + 0x22);
        if (local_30 <= uVar4) {
          if (uVar4 - local_30 == local_2c[0] * ((uVar4 - local_30) / local_2c[0])) {
            *(uint *)(param_1 + 0x55040) = uVar3 | 0x40000;
            *(uint *)(param_1 + 0x55098) = local_2c[0] >> *(sbyte *)((int)param_1 + 0x2f);
            param_1[0x5509a] = 2;
            param_1[0x5509b] = 0;
            goto LAB_67ff838e;
          }
          *(uint *)(param_1 + 0x55040) = uVar3 | 0x480000;
          do {
            local_30 = local_30 + local_2c[0];
          } while (local_30 <= uVar4);
        }
        if (uVar4 < local_30) {
          if ((uVar2 & local_30 - uVar4) == 0) {
            *(uint *)(param_1 + 0x55098) = local_2c[0] >> *(sbyte *)((int)param_1 + 0x2f);
            *(uint *)(param_1 + 0x5509a) =
                 ((local_30 - uVar4) - uVar4 >> *(sbyte *)((int)param_1 + 0x2f)) + 2;
            *(uint *)(param_1 + 0x55040) = *(uint *)(param_1 + 0x55040) & 0xffb7ffff | 0x40000;
LAB_67ff838e:
            if (-1 < (int)(*(uint *)(param_1 + 0x55040) << 0xd)) {
              return 0;
            }
            if (*(int *)(param_1 + 0x55098) != 1) {
              return 0;
            }
            param_1[0x5509a] = 2;
            param_1[0x5509b] = 0;
            *(uint *)(param_1 + 0x55040) = *(uint *)(param_1 + 0x55040) & 0xfe03ffff | 0x80000;
            return 0;
          }
          *(uint *)(param_1 + 0x55040) = *(uint *)(param_1 + 0x55040) | 0x480000;
        }
        goto LAB_67ff82bc;
      }
      uVar3 = uVar3 | 0x880000;
    }
    else {
      uVar3 = uVar3 | 0x180000;
    }
    *(uint *)(param_1 + 0x55040) = uVar3;
  }
  else {
    iVar1 = FUN_67ff8144(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
LAB_67ff82bc:
  *(uint *)(param_1 + 0x55040) = *(uint *)(param_1 + 0x55040) | 0x80000;
  param_1[0x55098] = 1;
  param_1[0x55099] = 0;
  param_1[0x5509a] = 2;
  param_1[0x5509b] = 0;
  return 0;
}

