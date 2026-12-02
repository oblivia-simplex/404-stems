// FUN_68068fe2 @ 0x68068fe2 (452 bytes)

undefined4 FUN_68068fe2(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint extraout_r12;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    uVar5 = 1;
  }
  else {
    iVar2 = FUN_680691a6();
    if (iVar2 != 0) {
      uVar3 = (uint)*(ushort *)(param_1 + 2);
      iVar2 = (int)((uint)*(ushort *)(param_1 + 8) * 0x20 + -1 + uVar3) / (int)uVar3;
      if ((uint)*(ushort *)(param_1 + 4) + iVar2 < *(uint *)(param_1 + 0xc)) {
        cVar1 = *param_1;
        uVar4 = (*(uint *)(param_1 + 0xc) - (uint)*(ushort *)(param_1 + 4)) - iVar2;
        if (cVar1 == '\0') {
          uVar9 = 0xc;
        }
        else if (cVar1 == '\x01') {
          uVar9 = 0x10;
        }
        else {
          uVar9 = 0x20;
        }
        uVar12 = (uint)(byte)param_1[6];
        if (uVar4 / uVar12 != 0) {
          uVar7 = uVar3 * 8;
          uVar6 = uVar9 * (uVar4 / uVar12 + 2);
          uVar6 = uVar6 / uVar7 + (uint)(uVar6 - uVar7 * (uVar6 / uVar7) != 0);
          if (((uVar6 != 0) && (uVar7 = (uint)(byte)param_1[7], uVar7 * uVar6 < uVar4)) &&
             (uVar10 = uVar6, (uVar4 - uVar6 * uVar7) / uVar12 != 0)) {
            do {
              uVar8 = uVar4 - uVar10 * uVar7;
              if ((uVar3 * uVar10 * 8) / uVar9 < uVar8 / uVar12 + 2) break;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
            if (uVar6 != uVar10) {
              uVar10 = uVar10 + 1;
              uVar8 = uVar4 - uVar10 * uVar7;
            }
            if (uVar10 * uVar7 + uVar8 <= uVar4) {
              if (uVar8 / uVar12 < 0xff5) {
                cVar11 = '\0';
              }
              else if (uVar8 / uVar12 < 0xfff5) {
                cVar11 = '\x01';
              }
              else {
                cVar11 = '\x02';
              }
              if ((cVar1 == cVar11) && ((cVar11 == '\x02' || (uVar10 < 0x10000)))) {
                FUN_68068a4a(param_1 + 0x23,3,param_2 + 0x4c);
                FUN_68068a4a(param_1 + 0x28,8,param_2);
                FUN_68068a4a(param_1 + 0x18,0xb,param_2 + 0x29);
                FUN_68068a4a(param_1 + 0x40,8,param_2 + 0x34);
                *(undefined2 *)(param_2 + 8) = *(undefined2 *)(param_1 + 2);
                *(char *)(param_2 + 10) = param_1[6];
                *(char *)(param_2 + 0xb) = param_1[7];
                *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(param_1 + 4);
                *(undefined2 *)(param_2 + 0xe) = *(undefined2 *)(param_1 + 8);
                *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(param_1 + 0x30);
                *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x34);
                *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)(param_1 + 0x32);
                *(char *)(param_2 + 0x22) = param_1[0x26];
                *(char *)(param_2 + 0x23) = param_1[0x27];
                *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x38);
                *(char *)(param_2 + 0x28) = param_1[0x48];
                *(undefined2 *)(param_2 + 0x40) = *(undefined2 *)(param_1 + 0x16);
                *(undefined2 *)(param_2 + 0x42) = *(undefined2 *)(param_1 + 0x3c);
                *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x10);
                *(undefined2 *)(param_2 + 0x48) = *(undefined2 *)(param_1 + 0x14);
                *(undefined2 *)(param_2 + 0x4a) = *(undefined2 *)(param_1 + 0x3e);
                if (cVar11 == '\x02') {
                  *(undefined2 *)(param_2 + 0x10) = 0;
                  *(undefined2 *)(param_2 + 0x12) = 0;
                  uVar5 = *(undefined4 *)(param_1 + 0xc);
                  *(uint *)(param_2 + 0x3c) = uVar10;
                  *(undefined4 *)(param_2 + 0x1c) = uVar5;
                }
                else {
                  if (*(uint *)(param_1 + 0xc) < extraout_r12) {
                    *(short *)(param_2 + 0x10) = (short)*(uint *)(param_1 + 0xc);
                    *(undefined4 *)(param_2 + 0x1c) = 0;
                  }
                  else {
                    *(undefined2 *)(param_2 + 0x10) = 0;
                    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
                  }
                  *(short *)(param_2 + 0x12) = (short)uVar10;
                  *(undefined4 *)(param_2 + 0x3c) = 0;
                }
                *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_1 + 0xc);
                *(uint *)(param_2 + 0x6c) = uVar10;
                return 0;
              }
            }
          }
        }
      }
    }
    uVar5 = 4;
  }
  return uVar5;
}

