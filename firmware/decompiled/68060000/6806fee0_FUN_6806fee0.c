// FUN_6806fee0 @ 0x6806fee0 (486 bytes)

void FUN_6806fee0(int param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  short *psVar5;
  undefined4 uVar6;
  short *psVar7;
  int iVar8;
  undefined1 local_34 [8];
  undefined1 auStack_2c [20];
  
  if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1e) < 0) {
    iVar8 = param_1 + 0x8a2;
    psVar7 = (short *)((int)param_2 + 0x25b);
    if ((int)((uint)*(byte *)(DAT_680702d8 + *(int *)(param_1 + 8)) << 0x1b) < 0) {
      if (*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') {
        *(undefined1 *)(param_1 + 0x472) = 0;
      }
      else {
        FUN_6807f442(param_1 + 0x472,psVar7);
      }
      *(undefined1 *)(param_1 + 0x47f) = 0;
      if (*param_2 == 0) {
        uVar6 = 1;
        psVar5 = psVar7;
      }
      else {
        uVar6 = 2;
        psVar5 = param_2;
      }
      FUN_6807b848(auStack_2c,psVar5,uVar6);
      uVar2 = FUN_6807b892(auStack_2c,1);
      *(uint *)(param_1 + 0x20) = uVar2 | *(uint *)(param_1 + 0x20) & 0xffff0000;
      *(undefined2 *)(param_1 + 0x888) = 0;
      if (*param_2 == 0) {
        FUN_6807b848(auStack_2c,psVar7,1);
        iVar3 = FUN_6806b74c(auStack_2c);
        if (iVar3 == 0) {
          local_34[0] = 0;
          FUN_6806b3e2(local_34,auStack_2c);
          FUN_6806b7ae(iVar8,local_34,*(undefined4 *)(param_2 + 0x11c));
        }
        else {
          uVar6 = FUN_6807b7dc(auStack_2c,1);
          FUN_6806acea(iVar8,uVar6);
        }
        goto LAB_6806ffcc;
      }
    }
    else {
      FUN_6806ef58(param_1,param_2);
      if (*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') {
        *(undefined2 *)(param_1 + 0x888) = 0;
      }
      else {
        FUN_6806acea(param_1 + 0x888,psVar7);
      }
      if (*param_2 == 0) {
        *(undefined2 *)(param_1 + 0x8a2) = 0;
        goto LAB_6806ffcc;
      }
    }
    FUN_6807f4fc(iVar8,param_2);
  }
  else {
    FUN_6806ef58(param_1);
  }
LAB_6806ffcc:
  uVar6 = *(undefined4 *)(param_2 + 0x10a);
  *(undefined4 *)(param_1 + 0x468) = *(undefined4 *)(param_2 + 0x108);
  *(undefined4 *)(param_1 + 0x46c) = uVar6;
  *(short *)(param_1 + 0x44e) = param_2[0x113];
  *(short *)(param_1 + 0x450) = param_2[0x114];
  *(ushort *)(param_1 + 0x45a) = (ushort)*(byte *)(param_2 + 0x10c);
  *(short *)(param_1 + 0x45c) = param_2[0x10d];
  *(short *)(param_1 + 0x45e) = param_2[0x10e];
  *(short *)(param_1 + 0x456) = param_2[0x111];
  sVar1 = param_2[0x104];
  *(short *)(param_1 + 0x470) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(param_1 + 0x470) = 0x40;
  }
  *(undefined1 *)(param_1 + 0x452) = 0;
  *(undefined2 *)(param_1 + 0x44c) = 0xffff;
  *(undefined2 *)(param_1 + 0x454) = 0xffff;
  *(undefined1 *)(param_1 + 0x458) = 0;
  *(undefined1 *)(param_1 + 0x460) = 0;
  *(undefined1 *)(param_1 + 0x240) = 0;
  *(undefined1 *)(param_1 + 0x241) = 1;
  if (*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') {
    *(char *)(param_1 + 0x452) = (char)param_2[0x115];
    *(ushort *)(param_1 + 0x44c) = (ushort)*(byte *)((int)param_2 + 0x225);
    *(short *)(param_1 + 0x454) = param_2[0x110];
    *(char *)(param_1 + 0x458) = (char)param_2[0x112];
    *(char *)(param_1 + 0x460) = (char)param_2[0x10f];
    *(undefined1 *)(param_1 + 0x240) = *(undefined1 *)((int)param_2 + 0x259);
    *(char *)(param_1 + 0x241) = (char)param_2[0x121];
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
    uVar4 = param_2[0x12e];
  }
  else {
    if ((*(byte *)(param_2 + 0x134) & 0x18) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined2 *)(param_1 + 0x26) = 0;
      return;
    }
    *(char *)(param_1 + 0x24) = (char)param_2[300];
    *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)((int)param_2 + 0x259);
    uVar4 = (ushort)*(byte *)(param_2 + 0x12d);
  }
  *(ushort *)(param_1 + 0x26) = uVar4;
  return;
}

