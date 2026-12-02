// FUN_680dc7b8 @ 0x680dc7b8 (88 bytes)

undefined4 FUN_680dc7b8(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint *puVar8;
  uint in_fpscr;
  float fVar9;
  
  iVar4 = sys_get(&DAT_80591adc,0x1cd,0);
  if (iVar4 == 1) {
    return 1;
  }
  if (((*param_2 == ' ') && (param_2[1] == '\x7f')) && (param_2[2] == '\x03')) {
    cVar1 = param_2[3];
    if (cVar1 == '\x02') {
      puVar8 = (uint *)(param_1 + 0x538);
    }
    else {
      if (cVar1 != '\x01') {
        return 0;
      }
      puVar8 = (uint *)(param_1 + 0x4bc);
    }
    switch(param_2[4]) {
    case '\x01':
      uVar5 = 0;
      if (param_3 < 6) {
        param_3 = 5;
      }
      *puVar8 = 0;
      if (param_3 != 5) {
        uVar5 = ((byte)param_2[5] & 0xf) << 0x14;
        *puVar8 = uVar5;
        if (param_3 != 6) {
          uVar5 = uVar5 | ((byte)param_2[6] & 0xf) << 0x10;
          *puVar8 = uVar5;
          if (param_3 != 7) {
            uVar5 = uVar5 | ((byte)param_2[7] & 0xf) << 0xc;
            *puVar8 = uVar5;
            if (param_3 != 8) {
              uVar5 = uVar5 | ((byte)param_2[8] & 0xf) << 8;
              *puVar8 = uVar5;
              if (param_3 != 9) {
                uVar5 = uVar5 | ((byte)param_2[9] & 0xf) << 4;
                *puVar8 = uVar5;
                if (param_3 != 10) {
                  uVar5 = uVar5 | (byte)param_2[10] & 0xf;
                  *puVar8 = uVar5;
                }
              }
            }
          }
        }
      }
      fVar3 = fRam680dca3c;
      *(undefined1 *)(puVar8 + 1) = 1;
      fVar9 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      thunk_EXT_FUN_0000e668
                ((char *)((int)(BADSPACEBASE *)0x0 + 0x680dca3f) + 1,cVar1,
                 SUB84((double)(fVar9 / fVar3),0),(int)((ulonglong)(double)(fVar9 / fVar3) >> 0x20))
      ;
      FUN_67fe2d78(param_1);
      return 1;
    case '\x02':
      bVar2 = param_2[5];
      if (bVar2 != 0) {
        if (param_3 < 7) {
          param_3 = 6;
        }
        uVar5 = 0;
        do {
          if (param_3 - 6 == uVar5) break;
          if (uVar5 == 99) {
            *(undefined1 *)(puVar8 + 0x1a) = 0;
            break;
          }
          *(char *)((int)puVar8 + uVar5 + 5) = param_2[uVar5 + 6];
          uVar5 = uVar5 + 1;
        } while (bVar2 != uVar5);
      }
      *(undefined2 *)(puVar8 + 0x1a) = 0x100;
      thunk_EXT_FUN_0000e668(s_Serato_ChkExtraInfo_Track__d_Nam_680dca14,cVar1,(int)puVar8 + 5);
      return 1;
    case '\x03':
      *(char *)((int)puVar8 + 0x6a) = param_2[5];
      return 1;
    case '\x04':
      uVar5 = param_3;
      if (param_3 < 6) {
        uVar5 = 5;
      }
      puVar8[0x1b] = 0;
      if (uVar5 != 5) {
        uVar7 = ((byte)param_2[5] & 0xf) << (param_3 * 4 - 0x18 & 0xff);
        puVar8[0x1b] = uVar7;
        if (uVar5 != 6) {
          uVar7 = uVar7 + (((byte)param_2[6] & 0xf) << (param_3 * 4 - 0x1c & 0xff));
          puVar8[0x1b] = uVar7;
          if (uVar5 != 7) {
            uVar7 = uVar7 + (((byte)param_2[7] & 0xf) << (param_3 * 4 - 0x20 & 0xff));
            puVar8[0x1b] = uVar7;
            if (uVar5 != 8) {
              uVar7 = (((byte)param_2[8] & 0xf) << (param_3 * 4 - 0x24 & 0xff)) + uVar7;
              puVar8[0x1b] = uVar7;
              if (uVar5 != 9) {
                puVar8[0x1b] = (((byte)param_2[9] & 0xf) << (param_3 * 4 - 0x28 & 0xff)) + uVar7;
              }
            }
          }
        }
      }
      *(undefined1 *)(puVar8 + 0x1c) = 1;
      return 1;
    case '\x05':
      uVar6 = 0;
      if (param_3 < 6) {
        param_3 = 5;
      }
      puVar8[0x1d] = 0;
      param_3 = param_3 - 5;
      if (((1 < param_3) && (uVar6 = (ushort)(byte)param_2[6] << 0xc, param_3 != 2)) &&
         ((uVar6 = uVar6 | ((byte)param_2[7] & 0xf) << 8, param_3 != 3 &&
          (uVar6 = uVar6 | ((byte)param_2[8] & 0xf) << 4, param_3 != 4)))) {
        uVar6 = uVar6 | (byte)param_2[9] & 0xf;
      }
      puVar8[0x1d] = (int)(short)uVar6;
      *(undefined1 *)(puVar8 + 0x1e) = 1;
      return 1;
    }
  }
  return 0;
}

