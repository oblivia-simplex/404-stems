// FUN_6802dce8 @ 0x6802dce8 (504 bytes)

uint FUN_6802dce8(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined2 local_64;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 auStack_5e [4];
  undefined4 local_5a;
  undefined4 local_56;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  char local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  char local_4b;
  undefined4 local_4a;
  undefined4 local_2a;
  undefined1 local_26;
  undefined1 local_25;
  
  thunk_EXT_FUN_0000f85a(auStack_5e,0x34);
  sVar1 = *(short *)(param_2 + 8);
  sVar2 = *(short *)(param_2 + 10);
  local_2a = 0xffffff;
  uVar11 = (uint)(int)sVar1 >> 3;
  local_64 = 0x4d42;
  local_52 = (undefined1)sVar1;
  iVar4 = uVar11 * (int)sVar2 + 0x3e;
  local_62 = (undefined1)iVar4;
  local_61 = (undefined1)((uint)iVar4 >> 8);
  local_4e = (undefined1)sVar2;
  local_5f = (undefined1)((uint)iVar4 >> 0x18);
  local_5a = 0x3e;
  local_56 = 0x28;
  local_51 = (undefined1)((ushort)sVar1 >> 8);
  local_60 = (undefined1)((uint)iVar4 >> 0x10);
  local_4f = (char)(sVar1 >> 0xf);
  local_4d = (undefined1)((ushort)sVar2 >> 8);
  local_4c = (undefined1)((uint)(int)sVar2 >> 0xf);
  local_4b = (char)(sVar2 >> 0xf);
  local_4a = 0x10001;
  local_50 = (undefined1)((uint)(int)sVar1 >> 0xf);
  uVar3 = FUN_6809f780(param_1,0);
  if (-1 < (int)uVar3) {
    thunk_EXT_FUN_0000e668(s_Export_BMP__s_6802dee4,param_1);
    FUN_680a3478(uVar3,&local_64,0x3e);
    iVar5 = (int)*(short *)(param_2 + 10);
    uVar9 = (uint)*(short *)(param_2 + 8);
    local_26 = 0;
    iVar4 = iVar5;
    if (0 < iVar5) {
      iVar4 = uVar9 * -3 + uVar11;
      if ((int)uVar9 < 1) {
        if (0 < iVar4) {
          iVar6 = 0;
          iVar7 = uVar11 + uVar9 * -3;
          iVar8 = iVar7;
          do {
            do {
              FUN_680a3478(uVar3,&local_26,1);
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
            iVar6 = iVar6 + 1;
            iVar4 = extraout_r1;
            iVar8 = iVar7;
          } while (iVar6 != iVar5);
        }
      }
      else {
        iVar6 = (iVar5 + -1) * (int)*(short *)(param_2 + 0xc) + *(int *)(param_2 + 4);
        iVar8 = -(int)*(short *)(param_2 + 0xc);
        if (iVar4 < 1) {
          uVar11 = 0;
          iVar7 = 0;
          do {
            uVar12 = 0;
            do {
              if (*(char *)(iVar6 + uVar12) != '\0') {
                uVar11 = uVar11 | 1 << (uVar12 & 7 ^ 7);
              }
              if ((uVar12 & 7) == 7) {
                local_25 = (undefined1)uVar11;
                FUN_680a3478(uVar3,&local_25,1);
                uVar11 = 0;
              }
              uVar12 = uVar12 + 1;
            } while (uVar9 != uVar12);
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + iVar8;
            iVar4 = iVar8;
          } while (iVar7 != iVar5);
        }
        else {
          uVar12 = 0;
          iVar4 = 0;
          do {
            uVar10 = 0;
            do {
              if (*(char *)(iVar6 + uVar10) != '\0') {
                uVar12 = uVar12 | 1 << (uVar10 & 7 ^ 7);
              }
              if ((uVar10 & 7) == 7) {
                local_25 = (undefined1)uVar12;
                FUN_680a3478(uVar3,&local_25,1);
                uVar12 = 0;
              }
              uVar10 = uVar10 + 1;
              iVar7 = uVar11 + uVar9 * -3;
            } while (uVar9 != uVar10);
            do {
              FUN_680a3478(uVar3,&local_26,1);
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            iVar4 = iVar4 + 1;
            iVar6 = iVar6 + iVar8;
          } while (iVar4 != iVar5);
        }
      }
    }
    FUN_680a4698(uVar3,iVar4);
  }
  return ~uVar3 >> 0x1f;
}

