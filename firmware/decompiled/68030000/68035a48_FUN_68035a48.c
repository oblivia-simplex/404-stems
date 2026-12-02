// FUN_68035a48 @ 0x68035a48 (756 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_68035a48(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int local_64;
  int local_54;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c [5];
  undefined1 local_28;
  
  local_3c[3] = 0x3f74026b;
  local_3c[4] = 0x3f7ff36d;
  local_64 = 0;
  local_28 = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  iVar2 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c);
  if ((*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xd8)) || (*(int *)(param_1 + 0xb8) < 0)) {
    iVar8 = -1;
  }
  else {
    iVar8 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0);
  }
  iVar10 = iVar2;
  if (iVar2 < iVar8) {
    iVar10 = iVar8;
  }
  smp_write(param_1,param_2,2,iVar10 * 4 + -4);
  local_40 = 0;
  local_3c[0] = 0;
  *param_3 = 0;
  if (iVar10 < 1) {
    local_4c = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x9c);
    iVar12 = 0;
    local_54 = *(int *)(param_1 + 0xc0);
    local_4c = 0;
    local_64 = 0;
    iVar13 = iVar5;
    while( true ) {
      uVar14 = *(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe8);
      iVar13 = iVar13 + (uVar14 >> 0xe);
      iVar11 = 0x48;
      if (iVar5 + iVar2 <= iVar13) {
        iVar13 = iVar5;
      }
      uVar6 = uVar14 & 0x3fff;
      iVar3 = 0x44;
      if (*(int *)(param_1 + 0xb0) == 0) {
        iVar3 = 0x3c;
        iVar11 = 0x40;
      }
      *(uint *)(param_1 + 0xe8) = uVar6;
      iVar4 = (int)*(short *)(*(int *)(param_1 + iVar3) + iVar13 * 2);
      iVar7 = (int)*(short *)(*(int *)(param_1 + iVar11) + iVar13 * 2);
      if (uVar6 != 0) {
        if (iVar13 + 1 < iVar5 + iVar2) {
          iVar5 = iVar13 + 1;
        }
        uVar9 = uVar6 * 0x4000 + 0x8000 >> 0xf & 0xfffffffe;
        iVar11 = uVar9 * (*(short *)(*(int *)(param_1 + iVar11) + iVar5 * 2) - iVar7) +
                 iVar7 * 0x2000;
        iVar7 = -0x7fff;
        iVar5 = uVar9 * (*(short *)(*(int *)(param_1 + iVar3) + iVar5 * 2) - iVar4) + iVar4 * 0x2000
        ;
        iVar4 = iVar7;
        if (-0x10000000 < iVar5) {
          iVar4 = iVar5 * 8 >> 0x10;
        }
        if (0xfffffff < iVar5) {
          iVar4 = 0x7fff;
        }
        if (-0x10000000 < iVar11) {
          iVar7 = iVar11 * 8 >> 0x10;
        }
        if (0xfffffff < iVar11) {
          iVar7 = 0x7fff;
        }
      }
      if (0 < iVar8) {
        iVar5 = *(int *)(param_1 + 0xc0);
        local_54 = local_54 + (uVar14 >> 0xe);
        iVar11 = 0x48;
        if (iVar5 + iVar8 <= local_54) {
          local_54 = iVar5;
        }
        iVar3 = 0x44;
        if (*(int *)(param_1 + 0xd8) == 0) {
          iVar3 = 0x3c;
          iVar11 = 0x40;
        }
        local_40 = (int)*(short *)(*(int *)(param_1 + iVar3) + local_54 * 2);
        iVar15 = (int)*(short *)(*(int *)(param_1 + iVar11) + local_54 * 2);
        local_3c[0] = iVar15;
        if (uVar6 != 0) {
          if (local_54 + 1 < iVar5 + iVar8) {
            iVar5 = local_54 + 1;
          }
          local_3c[0] = -0x7fff;
          uVar6 = uVar6 * 0x4000 + 0x8000 >> 0xf & 0xfffffffe;
          iVar3 = uVar6 * (*(short *)(*(int *)(param_1 + iVar3) + iVar5 * 2) - local_40) +
                  local_40 * 0x2000;
          iVar5 = uVar6 * (*(short *)(*(int *)(param_1 + iVar11) + iVar5 * 2) - iVar15) +
                  iVar15 * 0x2000;
          local_40 = local_3c[0];
          if (-0x10000000 < iVar3) {
            local_40 = iVar3 * 8 >> 0x10;
          }
          if (0xfffffff < iVar3) {
            local_40 = 0x7fff;
          }
          if (-0x10000000 < iVar5) {
            local_3c[0] = iVar5 * 8 >> 0x10;
          }
          if (0xfffffff < iVar5) {
            local_3c[0] = 0x7fff;
          }
        }
        local_40 = iVar4 + local_40;
        local_3c[0] = local_3c[0] + iVar7;
        FUN_67fcfc40(local_3c + 1,&local_44,&local_48,&local_40,local_3c,1,0);
        iVar4 = local_44;
        if (local_44 < -0x7ffe) {
          iVar4 = -0x7fff;
        }
        if (0x7ffe < iVar4) {
          iVar4 = 0x7fff;
        }
        iVar7 = local_48;
        if (local_48 < -0x7ffe) {
          iVar7 = -0x7fff;
        }
        if (0x7ffe < iVar7) {
          iVar7 = 0x7fff;
        }
      }
      uVar1 = thunk_EXT_FUN_0001baa0((int)(short)iVar4);
      *(undefined2 *)(local_4c * 4 + -0x7f2e4ea0) = uVar1;
      iVar11 = local_4c * 4;
      uVar1 = thunk_EXT_FUN_0001baa0((int)(short)iVar7);
      iVar5 = iVar11 + 2;
      local_4c = local_4c + 1;
      *(undefined2 *)(iVar11 + -0x7f2e4e9e) = uVar1;
      if (local_4c == 0x8000) {
        iVar5 = FUN_680a3478(param_2,0x80d1b160,0x20000);
        local_4c = 0;
        iVar5 = local_64 + iVar5;
        local_64 = iVar5;
      }
      iVar12 = iVar12 + (uVar14 >> 0xe);
      iVar11 = (iVar12 * 100) / iVar10;
      FUN_680a4618(&DAT_82e46610,iVar5,iVar11,iVar11 >> 0x1f);
      if (iVar10 <= iVar12) break;
      iVar5 = *(int *)(param_1 + 0x9c);
    }
  }
  iVar2 = FUN_680a3478(param_2,0x80d1b160,local_4c << 2);
  return (int)(iVar2 + local_64 + ((uint)(iVar2 + local_64 >> 0x1f) >> 0x1e)) >> 2;
}

