// FUN_6806edd8 @ 0x6806edd8 (376 bytes)

int FUN_6806edd8(undefined4 param_1,short *param_2,int param_3,undefined4 param_4,short *param_5,
                int param_6,undefined4 param_7,int param_8)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [128];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 *local_4c;
  undefined4 local_40;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  short *psStack_30;
  int local_2c;
  undefined4 local_28;
  
  iVar6 = 0;
  puVar7 = (undefined4 *)0x0;
  local_58 = *(undefined4 *)(DAT_6806ee90 + 0x10);
  uStack_54 = *(undefined4 *)(DAT_6806ee90 + 0x14);
  psVar5 = (short *)0x0;
  local_40 = 0;
  local_34 = param_1;
  psStack_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  iVar2 = FUN_68076100(param_5,param_7,(char)param_2[0x104],0,param_6,param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x10a);
  *(undefined4 *)(param_5 + 0x108) = *(undefined4 *)(param_2 + 0x108);
  *(undefined4 *)(param_5 + 0x10a) = uVar4;
  *(undefined4 *)(param_5 + 0x11a) = *(undefined4 *)(param_2 + 0x11a);
  *(char *)(param_5 + 0x10c) = (char)param_2[0x10c];
  param_5[0x10e] = param_2[0x10e];
  param_5[0x10d] = param_2[0x10d];
  param_5[0x111] = param_2[0x111];
  param_5[0x113] = param_2[0x113];
  param_5[0x114] = param_2[0x114];
  if (((param_8 == 0) || ((char)param_2[300] != '\0')) || ((char)param_5[300] != '\0')) {
    local_4c = auStack_d8;
    FUN_6807e1b6(local_4c,auStack_3c,local_34,local_2c + 0x234,0,0,4);
    iVar2 = FUN_6806cb30(auStack_e0,local_28);
    if ((iVar2 == 0) && (iVar2 = FUN_68075c48(param_2,auStack_e0), iVar2 == 0)) {
      FUN_6807e140(local_4c,param_6 + 0x234,0,0,4);
      iVar3 = FUN_6807545a(param_5,*(byte *)(param_5 + 300) + 1,local_4c,&local_58,0,0x77,&local_40)
      ;
      if (iVar3 == 0) {
        if ((*param_5 != 0) && ((int)((uint)*(byte *)(DAT_6806f2e8 + 0x2c) << 0x1e) < 0)) {
          FUN_6806b39c((int)param_5 + 0x25b,local_40);
          uVar1 = FUN_6807508c(param_5);
          *(undefined1 *)(param_5 + 0x12d) = uVar1;
        }
        puVar7 = &local_58;
        FUN_6807e12e(local_4c);
        goto LAB_6806ef36;
      }
      if ((iVar3 == 5) || (iVar2 = iVar3, iVar3 == 6)) {
        iVar2 = 0;
        psVar5 = param_2;
        iVar6 = iVar3;
      }
    }
    FUN_6807e12e(local_4c);
    param_5 = psVar5;
    if (iVar2 != 0) goto LAB_6806ef4a;
  }
  else {
    *(undefined4 *)(param_5 + 0x11e) = *(undefined4 *)(param_2 + 0x11e);
    param_5[0x120] = param_2[0x120];
    *(undefined4 *)(param_5 + 0x11c) = *(undefined4 *)(param_2 + 0x11c);
  }
LAB_6806ef36:
  iVar2 = FUN_6806ece2(local_34,param_5,param_2,local_2c,param_6,puVar7,param_8);
  if (iVar2 == 0) {
    return iVar6;
  }
LAB_6806ef4a:
  if (iVar6 == 0) {
    return iVar2;
  }
  return iVar6;
}

