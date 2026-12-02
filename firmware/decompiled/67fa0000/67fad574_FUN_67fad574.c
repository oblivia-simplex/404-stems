// FUN_67fad574 @ 0x67fad574 (512 bytes)

int FUN_67fad574(int *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint local_30;
  int local_2c [2];
  
  iVar7 = *param_1;
  local_30 = 0;
  if ((param_2 & DAT_67fad978) == 0) {
    return 0;
  }
  FUN_67fad2be(param_1,local_2c);
  piVar8 = param_1 + 0x1b;
  if (-1 < local_2c[0] << 0x1e) {
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,2,5,0xffffffc6,2,0x15d8,&DAT_67fad0f4,piVar8);
    return -0x3a;
  }
  if (((int)(param_2 << 3) < 0) && (*(int *)(*param_1 + 0x54) != 0)) {
    uVar5 = 0;
    pbVar2 = *(byte **)(DAT_67fad97c + (uint)*(byte *)(param_1 + 0x22) * 0xc + 4);
    do {
      pbVar1 = pbVar2;
      if ((int)((uint)*pbVar2 << 0x1e) < 0) break;
      uVar5 = uVar5 + 1;
      pbVar1 = pbVar2 + 8;
      *pbVar2 = 0;
      pbVar2 = pbVar1;
    } while (uVar5 < 0x200);
    *pbVar1 = 0;
  }
  *(uint *)(iVar7 + 0x38) = *(uint *)(iVar7 + 0x38) & DAT_67fad980;
  iVar9 = -5;
  iVar4 = 0;
  if (((param_2 & 0xf0000) != 0) && (iVar3 = FUN_67fac9ec(param_1,0x2000000), iVar3 < 0)) {
    *(undefined1 *)((int)param_1 + 0x8a) = 1;
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,1,7,0xfffffffb,2,0x15ef,&DAT_67fad0f4,piVar8);
    iVar4 = iVar9;
  }
  if (((param_2 & 0x700000) != 0) && (iVar3 = FUN_67fac9ec(param_1,0x4000000), iVar3 < 0)) {
    *(undefined1 *)((int)param_1 + 0x8a) = 1;
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,1,7,0xfffffffb,2,0x15fd,&DAT_67fad0f4,piVar8);
    iVar4 = iVar9;
  }
  if (*(int *)(iVar7 + 0xc) << 10 < 0) {
    *(uint *)(iVar7 + 0x38) = *(uint *)(iVar7 + 0x38) | DAT_67fad978;
    FUN_67fad446(param_1,param_1 + 0x28,&local_30);
    FUN_67fac9ec(param_1,0x6000000);
    uVar5 = 0;
    *(uint *)(iVar7 + 0x38) = *(uint *)(iVar7 + 0x38) & DAT_67fad980;
    do {
      if ((*(uint *)(iVar7 + 0x24) & 3) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_67fa877c(1);
        if (iVar4 == 0) {
          iVar4 = -0x32;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 < 1000) && (iVar4 == -0x32));
    if ((local_30 & 0xf0000) == 0) {
      if ((int)(local_30 << 0xb) < 0) {
        uVar6 = 0x163d;
      }
      else {
        FUN_67fb23b0(0x28);
        if (*(uint *)(iVar7 + 0x24) >> 0x18 == 0xff) {
          *(undefined1 *)((int)param_1 + 0x8a) = 0;
          goto LAB_67fad750;
        }
        uVar6 = 0x1633;
      }
    }
    else {
      uVar6 = 0x1647;
    }
    *(undefined1 *)((int)param_1 + 0x8a) = 1;
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fad0f8,0,1,7,0xfffffffb,2,uVar6,&DAT_67fad0f4,piVar8);
    iVar4 = iVar9;
  }
LAB_67fad750:
  *(uint *)(iVar7 + 0x38) = *(uint *)(iVar7 + 0x38) | DAT_67fad978;
  if (iVar4 != -5) {
    iVar4 = -0x39;
  }
  return iVar4;
}

