// FUN_68065e92 @ 0x68065e92 (534 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_68065e92(undefined4 *param_1,undefined2 *param_2,int *param_3,uint param_4,int *param_5,
                undefined4 *param_6,undefined4 *param_7,undefined4 param_8)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_5c [3];
  undefined2 local_50 [2];
  undefined1 auStack_4c [12];
  int local_40 [3];
  undefined4 *puStack_34;
  undefined2 *puStack_30;
  int *local_2c;
  uint local_28;
  
  uVar6 = 0x800000;
  uVar7 = 0;
  local_40[0] = 0;
  uVar3 = 0x10000;
  local_5c[1] = 0;
  local_50[0] = 0;
  local_5c[0] = 0;
  *param_5 = 0;
  local_5c[2] = 0;
  if (param_6 != (undefined4 *)0x0) {
    if (*(char *)(param_1[1] + 0x2d) != '\x03') {
      uVar6 = 0x10000;
    }
    *param_6 = uVar6;
  }
  if (param_7 != (undefined4 *)0x0) {
    if (*(char *)(param_1[1] + 0x2d) == '\x03') {
      uVar3 = 0x800000;
    }
    *param_7 = uVar3;
  }
  puStack_34 = param_1;
  puStack_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  iVar4 = FUN_6806cc52(param_1,param_2,param_3,param_4 & 0xff,param_5,param_8,local_40);
  if (iVar4 == 0) {
    if (local_40[0] == 0) {
      if (*param_5 == 0) goto LAB_68066086;
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 0;
      }
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = 0;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x108) = 0;
      *(undefined4 *)(param_2 + 0x10a) = 0;
      param_2[0x12d] = 0;
      *param_2 = 0;
      param_2[0x12e] = 0;
      *(undefined4 *)(param_2 + 0x134) = 0xffffffff;
      *(undefined4 *)(param_2 + 0x136) = 0xffffffff;
      *(undefined4 *)(param_2 + 0x116) = param_1[0xf];
      iVar4 = FUN_680781a8(param_1[1],0xffffffff,local_5c);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar3 = *(undefined4 *)(local_5c[0] + 8);
      FUN_6807f3a2(uVar3,0,0x200);
      iVar4 = FUN_6807b7d8(local_2c);
      if (iVar4 == 1) {
        FUN_6806ad2e(uVar3,local_2c);
      }
      else {
        FUN_6807f50e(uVar3,*local_2c,(uint)(local_2c[1] - *local_2c) >> 1);
      }
      FUN_6807b848(auStack_4c,uVar3,2);
      iVar4 = FUN_6807b8e2(auStack_4c,&DAT_68066374);
      if (((iVar4 != 0) && (iVar4 = FUN_6807b8e2(auStack_4c,&DAT_68066378), iVar4 != 0)) &&
         (iVar4 = FUN_68068432(param_1[1],uVar3,*(undefined4 *)(local_5c[0] + 8)), iVar4 != 0)) {
        FUN_680781e0(param_1[1],local_5c[0]);
        return iVar4;
      }
      iVar4 = 0;
      iVar5 = thunk_FUN_6807f570(uVar3,0x2a);
      if (((iVar5 == 0) && (iVar5 = thunk_FUN_6807f570(uVar3,0x3f), iVar5 == 0)) &&
         ((iVar5 = FUN_6807b8e2(auStack_4c,&DAT_6806637c), iVar5 != 0 &&
          (iVar5 = FUN_6807b8e2(auStack_4c,&DAT_68066380), iVar5 != 0)))) {
        uVar2 = FUN_6807f4ea(uVar3);
        local_5c[2] = FUN_68076ca0(uVar3,uVar2);
        uVar7 = 1;
      }
      do {
        iVar5 = FUN_6806cab2(param_1);
        if ((iVar5 != 0) || (bVar1 = *(byte *)(param_1 + 0x19), bVar1 == 0)) goto LAB_68066060;
        if (((int)((uint)bVar1 << 0x18) < 0) || ((bVar1 & 0x7f) == 0)) {
          iVar4 = FUN_68065cec(param_2,param_1,uVar3,local_5c[2],uVar7,local_28,local_5c + 1,
                               local_50);
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x116) = param_1[0xf];
            if (param_6 != (undefined4 *)0x0) {
              *param_6 = *param_1;
            }
            iVar4 = 0;
            *param_5 = 1;
            goto LAB_68066060;
          }
        }
        else {
          local_5c[1] = 0;
          local_50[0] = 0;
        }
        iVar4 = FUN_6806caaa(param_1,0);
      } while (iVar4 == 0);
      if (iVar4 == 0x10) {
        iVar4 = 0;
      }
LAB_68066060:
      FUN_680781e0(param_1[1],local_5c[0]);
    }
  }
  if (*param_5 != 0) {
    return iVar4;
  }
LAB_68066086:
  param_2[0x12d] = 0;
  *param_2 = 0;
  param_2[0x12e] = 0;
  *(undefined4 *)(param_2 + 0x134) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x136) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x108) = 0;
  *(undefined4 *)(param_2 + 0x10a) = 0;
  return iVar4;
}

