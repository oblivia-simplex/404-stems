// FUN_6813f860 @ 0x6813f860 (1298 bytes)

byte FUN_6813f860(ushort *param_1,int *param_2,uint *param_3,uint *param_4)

{
  ushort *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint *puVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint local_3c;
  int local_34;
  int local_2c;
  int local_28;
  
  if ((char)param_1[0x12] != '\0') {
    return 0;
  }
  DAT_805916a2 = 0;
  DAT_80bcf248 = 0;
  DAT_80591684 = 0x30;
  puVar1 = param_1 + 0xe;
  FUN_68092bf8(*(undefined4 *)puVar1,0,0);
  puVar9 = (uint *)(param_1 + 0x10);
  iVar3 = FUN_68092bb0(*(undefined4 *)puVar1,puVar9,4);
  if (iVar3 != 4) {
    return 0;
  }
  if (*puVar9 == 0x46464952) {
    return 0;
  }
  if (*puVar9 == 0x4d524f46) {
    return 0;
  }
  uVar4 = FUN_6813f7a0(param_1,*(undefined4 *)(param_1 + 0x10));
  FUN_68092bf8(*(undefined4 *)(param_1 + 0xe),uVar4,0);
  iVar3 = 0xfff;
  uVar11 = 0xffe0;
  do {
    iVar5 = FUN_68092bb0(*(undefined4 *)puVar1,puVar9,4);
    if (iVar5 == 4) {
      uVar6 = (uint)param_1[0x11];
      if ((uVar6 & 0xfffffff0) == 0xffe0) {
        return 0;
      }
      uVar7 = *puVar9;
      if (((((uVar7 & 0xc00) != 0xc00) && ((uVar7 & 0xf000) != 0xf000)) && (0xffefffff < uVar7)) &&
         ((uVar7 & 0x60000) != 0)) {
        uVar11 = (uVar6 & 7) >> 1;
        if ((uVar11 == 0) || (uVar12 = (uint)(*(byte *)((int)param_1 + 0x21) >> 4), uVar12 == 0xf))
        {
          uVar11 = (uint)*param_1 * *(int *)(param_1 + 2) * 0x10;
        }
        else {
          uVar11 = (uint)(*(int *)(uVar11 * 0x3c + uVar12 * 4 + -0x7fdd2b2c) * 1000) >> 3;
        }
        uVar10 = 2;
        uVar12 = *(byte *)((int)param_1 + 0x21) & 0xc;
        if (0xbf < (uVar7 & 0xff)) {
          uVar10 = 1;
        }
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(&DAT_6813fd84 + uVar12);
        *param_1 = uVar10;
        *(uint *)(param_1 + 4) = uVar11;
        if (-1 < (int)(uVar6 << 0x1c)) {
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)(&DAT_6813fd94 + uVar12);
        }
        uVar11 = (uVar6 & 0xf) >> 3;
        param_1[6] = 0x18;
        iVar5 = FUN_68092bf8(*(undefined4 *)(param_1 + 0xe),0,1);
        if (*(int *)(param_1 + 4) == 0) {
          if (iVar3 == 0) {
            return 0;
          }
          bVar2 = *(byte *)((int)param_1 + 0x21);
          uVar6 = -iVar3;
          while( true ) {
            iVar3 = FUN_68092bb0(*(undefined4 *)puVar1,puVar9,4);
            if (iVar3 != 4) {
              return 0;
            }
            uVar7 = *puVar9;
            if ((((uVar7 & 0xc00) != 0xc00) && ((uVar7 & 0xf000) != 0xf000)) &&
               ((0xffefffff < uVar7 && ((uVar7 & 0x60000) != 0)))) break;
            FUN_68092bf8(*(undefined4 *)puVar1,0xfffffffd,1);
            bVar13 = 0xfffffffe < uVar6;
            uVar6 = uVar6 + 1;
            if (bVar13) {
              return 0;
            }
          }
          bVar8 = 1;
          iVar3 = FUN_68092bf8(*(undefined4 *)puVar1,0,1);
          *(int *)(param_1 + 0xc) = iVar3 - iVar5;
          uVar6 = *(int *)(param_1 + 2) * (((bVar2 & 3) >> 1 ^ 1) + (iVar3 - iVar5));
          *(uint *)(param_1 + 4) = uVar6 / 0x480;
          FUN_68092bf8(*(undefined4 *)(param_1 + 0xe),iVar5,0,uVar6 * 0x38e38e39);
          uVar6 = FUN_68152b58(*(undefined4 *)(param_1 + 0xe),0);
          *(uint *)(param_1 + 8) = uVar6 / *(uint *)(param_1 + 4);
          goto LAB_6813fbee;
        }
        uVar4 = FUN_68152b58(*(undefined4 *)(param_1 + 0xe),0);
        *(undefined4 *)(param_1 + 10) = uVar4;
        uVar4 = 0x11;
        if (*param_1 == 2) {
          uVar4 = 0x20;
        }
        FUN_68092bf8(*(undefined4 *)(param_1 + 0xe),uVar4,1);
        FUN_68092bb0(*(undefined4 *)(param_1 + 0xe),puVar9,4);
        iVar3 = 0;
        if (*(int *)(param_1 + 0x10) == 0x676e6958) {
          FUN_68092bf8(*(undefined4 *)puVar1,4,1);
          FUN_68092bb0(*(undefined4 *)puVar1,&local_28,4);
          iVar3 = local_28;
        }
        if (iVar3 == 0) {
          FUN_68092bf8(*(undefined4 *)puVar1,0xfffffffe,1);
          FUN_68092bb0(*(undefined4 *)puVar1,puVar9,4);
          if (*puVar9 == 0x676e6958) {
            FUN_68092bf8(*(undefined4 *)puVar1,4,1);
            FUN_68092bb0(*(undefined4 *)puVar1,&local_28,4);
            local_2c = local_28;
          }
          else {
            local_2c = 0;
          }
          if (local_2c == 0) {
            FUN_68092bf8(*(undefined4 *)puVar1,iVar5 + 0x20,0);
            FUN_68092bb0(*(undefined4 *)puVar1,puVar9,4);
            local_2c = 0;
            if (*puVar9 == 0x49524256) {
              FUN_68092bf8(*(undefined4 *)puVar1,10,1);
              FUN_68092bb0(*(undefined4 *)puVar1,&local_28,4);
              local_2c = local_28;
            }
            if (local_2c == 0) {
              FUN_68092bf8(*(undefined4 *)puVar1,0xfffffffe,1);
              FUN_68092bb0(*(undefined4 *)puVar1,puVar9,4);
              if (*puVar9 == 0x49524256) {
                FUN_68092bf8(*(undefined4 *)puVar1,10,1);
                FUN_68092bb0(*(undefined4 *)puVar1,&local_28,4);
              }
              else {
                local_28 = 0;
              }
              local_2c = local_28;
              if (local_28 == 0) {
                iVar3 = *(int *)(param_1 + 4);
                bVar2 = 0;
                FUN_68092bf8(*(undefined4 *)(param_1 + 0xe),iVar5 + -4,0);
                iVar5 = 1;
                local_34 = 0;
                local_3c = (uint)(iVar3 << 3) / 1000;
                goto LAB_6813fc7c;
              }
            }
          }
          *(uint *)(param_1 + 8) = (uint)(local_2c * 0x480) / *(uint *)(param_1 + 2);
          iVar3 = FUN_68152b58(*(undefined4 *)(param_1 + 0xe),0);
          iVar5 = *(int *)(param_1 + 8);
        }
        else {
          *(uint *)(param_1 + 8) = (uint)(iVar3 * 0x480) / *(uint *)(param_1 + 2);
          iVar3 = FUN_68152b58(*(undefined4 *)(param_1 + 0xe),0);
          iVar5 = *(int *)(param_1 + 8);
        }
        *(int *)(param_1 + 4) = iVar3 / iVar5;
        goto LAB_6813fbec;
      }
    }
    FUN_68092bf8(*(undefined4 *)puVar1,0xfffffffd,1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != -1);
  bVar8 = 0;
  FUN_68092bf8(*(undefined4 *)puVar1,0,1);
  goto LAB_6813fbee;
  while( true ) {
    uVar6 = *(uint *)(((param_1[0x11] & 7) >> 1) * 0x3c +
                      (*(byte *)((int)param_1 + 0x21) >> 2 & 0x3c) + -0x7fdd2b2c);
    local_34 = local_34 + uVar6;
    iVar3 = FUN_68092bf8(*(undefined4 *)(param_1 + 0xe),
                         (*(byte *)((int)param_1 + 0x21) >> 1 & 1 | 0xfffffffc) +
                         (uVar6 * 0x23280) / *(uint *)(param_1 + 2),1);
    if (iVar3 < 0) goto LAB_6813fd54;
    bVar2 = bVar2 | uVar6 != local_3c;
    if ((bool)(iVar5 == 0x32 & (bVar2 ^ 1))) {
      uVar6 = *(uint *)(param_1 + 4);
      goto joined_r0x6813fd80;
    }
    iVar5 = iVar5 + 1;
    local_3c = uVar6;
    if (iVar5 == 0x141) break;
LAB_6813fc7c:
    iVar3 = FUN_68092bb0(*(undefined4 *)puVar1,puVar9,4);
    if (iVar3 != 4) goto LAB_6813fd54;
    uVar6 = *puVar9;
    if (((((uVar6 & 0xc00) == 0xc00) || ((uVar6 & 0xf000) == 0xf000)) || (uVar6 < 0xfff00000)) ||
       ((uVar6 & 0x60000) == 0)) {
      FUN_68092bf8(*(undefined4 *)puVar1,0xfffffffd,1);
      goto LAB_6813fc7c;
    }
  }
  iVar5 = 0x141;
LAB_6813fd54:
  iVar5 = (local_34 * 1000) / iVar5;
  uVar6 = (int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1d)) >> 3;
  *(uint *)(param_1 + 4) = uVar6;
joined_r0x6813fd80:
  if (uVar6 != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 10) / uVar6;
  }
LAB_6813fbec:
  bVar8 = 1;
LAB_6813fbee:
  iVar3 = *(int *)(param_1 + 2);
  *param_2 = iVar3;
  *param_3 = (uint)*param_1;
  *param_4 = (uint)param_1[6];
  if (((iVar3 != 32000) && (iVar3 != 48000)) && (iVar3 != 0xac44)) {
    return 0;
  }
  return (uVar11 != 0 && *(int *)(param_1 + 8) < 0x8ca1) & bVar8;
}

