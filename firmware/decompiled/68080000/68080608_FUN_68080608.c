// FUN_68080608 @ 0x68080608 (3436 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68080608(undefined4 *param_1,uint param_2,ushort *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  double dVar6;
  float fVar7;
  double dVar8;
  char cVar9;
  uint uVar10;
  ushort *puVar11;
  double *pdVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  undefined4 uVar18;
  ushort *puVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  uint uVar23;
  double *pdVar24;
  int iVar25;
  uint uVar26;
  byte *pbVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  uint unaff_r9;
  uint unaff_r10;
  bool bVar30;
  uint in_fpscr;
  float fVar31;
  double dVar32;
  float fVar33;
  double dVar34;
  undefined4 *local_70;
  int local_68;
  int local_54;
  undefined4 local_4c;
  ushort local_28;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_18;
  
  fVar7 = DAT_68030818;
  dVar6 = DAT_68030810;
  puVar14 = (undefined4 *)
            ((int)*(char *)(param_1 + 0xf) - 8U >> 3 | (int)*(char *)(param_1 + 0xf) << 0x1d);
  switch(puVar14) {
  case (undefined4 *)0x0:
    if (param_1[0xd] == 48000) {
      puVar14 = (undefined4 *)(uint)*(byte *)(param_1 + 0xc);
      if (puVar14 != (undefined4 *)0x2) {
        do {
          if (param_2 == 0) {
            return puVar14;
          }
          param_2 = param_2 - 1;
          local_18 = CONCAT22(local_18._2_2_,(ushort)(byte)*param_3) ^ 0x80;
          puVar14 = (undefined4 *)(**(code **)*param_1)(param_1,&local_18,1);
          *(char *)(param_1 + 1) = (char)puVar14;
          param_3 = (ushort *)((int)param_3 + 1);
        } while (puVar14 != (undefined4 *)0x0);
        return (undefined4 *)0x0;
      }
      param_2 = param_2 >> 1;
      puVar14 = (undefined4 *)0x2;
      do {
        if (param_2 == 0) {
          return puVar14;
        }
        param_2 = param_2 - 1;
        local_18 = CONCAT12(*(byte *)((int)param_3 + 1),(ushort)(byte)*param_3) ^ 0x800080;
        puVar14 = (undefined4 *)
                  (**(code **)*param_1)(param_1,&local_18,(int)*(char *)(param_1 + 0xc));
        *(char *)(param_1 + 1) = (char)puVar14;
        param_3 = param_3 + 1;
      } while (puVar14 != (undefined4 *)0x0);
      return (undefined4 *)0x0;
    }
    if (param_4 == 0) {
      puVar14 = param_1;
      if (param_2 == 0) {
        param_3 = (ushort *)&local_4c;
        local_4c = 0x80808080;
        param_2 = (int)_DAT_80b60840 * 8;
        puVar14 = _DAT_80b60840;
      }
      if (0 < (int)param_2) {
        do {
          uVar10 = FUN_680000b8(&DAT_80b60830,param_2);
          iVar25 = _DAT_80b60838 + uVar10;
          if (uVar10 == 0) {
LAB_6802fde0:
            _DAT_80b60838 = iVar25;
            if (*(char *)(param_1 + 0xc) == '\x02') goto LAB_6802fde8;
LAB_6802fe80:
            do {
              iVar25 = FUN_67fff9b0(&DAT_80b60830,&local_28);
              if (iVar25 == 0) break;
              iVar25 = (**(code **)*param_1)(param_1,&stack0xffffffd4,1);
              *(char *)(param_1 + 1) = (char)iVar25;
            } while (iVar25 != 0);
          }
          else {
            iVar13 = _DAT_80b60838 * 2;
            uVar26 = uVar10 & 3;
            _DAT_80b60838 = iVar25;
            puVar16 = (ushort *)(iVar13 + -0x7f49f7bc);
            uVar23 = uVar10;
            puVar19 = param_3;
            if (uVar26 != 0) {
              puVar16 = (ushort *)(iVar13 + -0x7f49f7ba);
              *(ushort *)(iVar13 + -0x7f49f7bc) = (ushort)(byte)*param_3 << 8 ^ 0x8000;
              uVar23 = uVar10 - 1;
              puVar19 = (ushort *)((int)param_3 + 1);
              if (uVar26 != 1) {
                *(ushort *)(iVar13 + -0x7f49f7ba) =
                     (ushort)*(byte *)((int)param_3 + 1) << 8 ^ 0x8000;
                if (uVar26 == 2) {
                  puVar16 = (ushort *)(iVar13 + -0x7f49f7b8);
                  uVar23 = uVar10 - 2;
                  puVar19 = param_3 + 1;
                }
                else {
                  *(ushort *)(iVar13 + -0x7f49f7b8) = (ushort)(byte)param_3[1] << 8 ^ 0x8000;
                  puVar16 = (ushort *)(iVar13 + -0x7f49f7b6);
                  uVar23 = uVar10 - 3;
                  puVar19 = (ushort *)((int)param_3 + 3);
                }
              }
            }
            param_3 = puVar19;
            iVar25 = _DAT_80b60838;
            if (uVar10 - 1 < 3) goto LAB_6802fde0;
            puVar19 = param_3;
            puVar16 = puVar16 + -4;
            do {
              param_3 = puVar19 + 2;
              uVar23 = uVar23 - 4;
              puVar16[4] = (ushort)(byte)*puVar19 << 8 ^ 0x8000;
              puVar16[5] = (ushort)*(byte *)((int)puVar19 + 1) << 8 ^ 0x8000;
              puVar16[6] = (ushort)(byte)puVar19[1] << 8 ^ 0x8000;
              puVar16[7] = (ushort)*(byte *)((int)puVar19 + 3) << 8 ^ 0x8000;
              puVar19 = param_3;
              puVar16 = puVar16 + 4;
            } while (uVar23 != 0);
            if (*(char *)(param_1 + 0xc) != '\x02') goto LAB_6802fe80;
LAB_6802fde8:
            do {
              iVar25 = FUN_67fffc28(&DAT_80b60830,&local_28);
              if (iVar25 == 0) break;
              iVar25 = (**(code **)*param_1)(param_1,&stack0xffffffd4,(int)*(char *)(param_1 + 0xc))
              ;
              *(char *)(param_1 + 1) = (char)iVar25;
            } while (iVar25 != 0);
          }
          puVar14 = (undefined4 *)0x0;
          param_2 = param_2 - uVar10;
        } while (0 < (int)param_2);
      }
      return puVar14;
    }
    iVar25 = 8;
    break;
  case (undefined4 *)0x1:
    if (param_1[0xd] == 48000) {
      puVar14 = (undefined4 *)(int)(char)*(byte *)(param_1 + 0xc);
      if (param_2 + 1 < (uint)((int)puVar14 << 1)) {
        return puVar14;
      }
      uVar10 = (param_2 + 1) / (uint)((int)puVar14 << 1);
      puVar14 = (undefined4 *)(uint)*(byte *)(param_1 + 0xc);
      do {
        iVar25 = (**(code **)*param_1)(param_1,param_3,(int)(char)puVar14);
        *(char *)(param_1 + 1) = (char)iVar25;
        if (iVar25 == 0) {
          return (undefined4 *)0x0;
        }
        uVar10 = uVar10 - 1;
        puVar14 = (undefined4 *)(uint)*(byte *)(param_1 + 0xc);
        param_3 = param_3 + (char)*(byte *)(param_1 + 0xc);
      } while (uVar10 != 0);
      return puVar14;
    }
    if (param_4 == 0) {
      puVar16 = (ushort *)&stack0xffffffb8;
      if (param_2 == 0) {
        uVar10 = (int)_DAT_80b60840 * 8;
        if ((int)uVar10 < 1) {
          return _DAT_80b60840;
        }
      }
      else {
        uVar10 = param_2 + 1 >> 1;
        puVar16 = param_3;
        if (uVar10 == 0) {
          return (undefined4 *)(param_2 + 1);
        }
      }
      do {
        uVar23 = FUN_680000b8(&DAT_80b60830,uVar10);
        iVar25 = _DAT_80b60838 + uVar23;
        if (uVar23 == 0) {
LAB_6802ff98:
          _DAT_80b60838 = iVar25;
          if (*(char *)(param_1 + 0xc) == '\x02') goto LAB_6802ffa0;
LAB_68030040:
          do {
            iVar25 = FUN_67fff9b0(&DAT_80b60830,&local_24);
            if (iVar25 == 0) break;
            local_28 = (ushort)((uint)(local_24 << 0x18) >> 0x10) | (ushort)local_24 >> 8;
            iVar25 = (**(code **)*param_1)(param_1,&local_28,1);
            *(char *)(param_1 + 1) = (char)iVar25;
          } while (iVar25 != 0);
        }
        else {
          iVar13 = _DAT_80b60838 * 2;
          uVar15 = uVar23 & 3;
          _DAT_80b60838 = iVar25;
          puVar19 = (ushort *)(iVar13 + -0x7f49f7bc);
          uVar26 = uVar23;
          puVar11 = puVar16;
          if (uVar15 != 0) {
            puVar19 = (ushort *)(iVar13 + -0x7f49f7ba);
            *(ushort *)(iVar13 + -0x7f49f7bc) =
                 (ushort)(((uint)*puVar16 << 0x18) >> 0x10) | *puVar16 >> 8;
            uVar26 = uVar23 - 1;
            puVar11 = puVar16 + 1;
            if (uVar15 != 1) {
              *(ushort *)(iVar13 + -0x7f49f7ba) =
                   (ushort)(((uint)puVar16[1] << 0x18) >> 0x10) | puVar16[1] >> 8;
              if (uVar15 == 2) {
                puVar19 = (ushort *)(iVar13 + -0x7f49f7b8);
                uVar26 = uVar23 - 2;
                puVar11 = puVar16 + 2;
              }
              else {
                *(ushort *)(iVar13 + -0x7f49f7b8) =
                     (ushort)(((uint)puVar16[2] << 0x18) >> 0x10) | puVar16[2] >> 8;
                puVar19 = (ushort *)(iVar13 + -0x7f49f7b6);
                uVar26 = uVar23 - 3;
                puVar11 = puVar16 + 3;
              }
            }
          }
          puVar16 = puVar11;
          iVar25 = _DAT_80b60838;
          if (uVar23 - 1 < 3) goto LAB_6802ff98;
          puVar11 = puVar16;
          puVar19 = puVar19 + -4;
          do {
            puVar16 = puVar11 + 4;
            uVar26 = uVar26 - 4;
            puVar19[4] = (ushort)(((uint)*puVar11 << 0x18) >> 0x10) | *puVar11 >> 8;
            puVar19[5] = (ushort)(((uint)puVar11[1] << 0x18) >> 0x10) | puVar11[1] >> 8;
            puVar19[6] = (ushort)(((uint)puVar11[2] << 0x18) >> 0x10) | puVar11[2] >> 8;
            puVar19[7] = (ushort)(((uint)puVar11[3] << 0x18) >> 0x10) | puVar11[3] >> 8;
            puVar11 = puVar16;
            puVar19 = puVar19 + 4;
          } while (uVar26 != 0);
          if (*(char *)(param_1 + 0xc) != '\x02') goto LAB_68030040;
LAB_6802ffa0:
          do {
            iVar25 = FUN_67fffc28(&DAT_80b60830,&local_24);
            if (iVar25 == 0) break;
            local_28 = (ushort)((uint)(local_24 << 0x18) >> 0x10) | (ushort)local_24 >> 8;
            local_26 = (ushort)(((uint)local_24._2_2_ << 0x18) >> 0x10) | local_24._2_2_ >> 8;
            iVar25 = (**(code **)*param_1)(param_1,&local_28,(int)*(char *)(param_1 + 0xc));
            *(char *)(param_1 + 1) = (char)iVar25;
          } while (iVar25 != 0);
        }
        uVar10 = uVar10 - uVar23;
        if ((int)uVar10 < 1) {
          return (undefined4 *)0x0;
        }
      } while( true );
    }
    iVar25 = 0x10;
    break;
  case (undefined4 *)0x2:
    if (param_1[0xd] == 48000) {
      if ((undefined4 *)(uint)*(byte *)(param_1 + 0xc) != (undefined4 *)0x2) {
        if (param_2 < 3) {
          return (undefined4 *)(uint)*(byte *)(param_1 + 0xc);
        }
        pbVar27 = (byte *)((int)param_3 + -3);
        iVar25 = -(param_2 / 3);
        do {
          pbVar27 = pbVar27 + 3;
          local_18 = CONCAT22(local_18._2_2_,*(undefined2 *)pbVar27);
          puVar14 = (undefined4 *)(**(code **)*param_1)(param_1,&local_18,1);
          iVar25 = iVar25 + 1;
          *(char *)(param_1 + 1) = (char)puVar14;
          if (iVar25 == 0) {
            return puVar14;
          }
        } while (puVar14 != (undefined4 *)0x0);
        return (undefined4 *)0x0;
      }
      if (param_2 < 6) {
        return (undefined4 *)0x2;
      }
      param_2 = param_2 / 6;
      cVar9 = '\x02';
      while( true ) {
        param_2 = param_2 - 1;
        local_18 = CONCAT22(*(undefined2 *)((int)param_3 + 3),*param_3);
        puVar14 = (undefined4 *)(**(code **)*param_1)(param_1,&local_18,(int)cVar9);
        *(char *)(param_1 + 1) = (char)puVar14;
        if (param_2 == 0) {
          return puVar14;
        }
        if (puVar14 == (undefined4 *)0x0) break;
        cVar9 = *(char *)(param_1 + 0xc);
        param_3 = param_3 + 3;
      }
      return (undefined4 *)0x0;
    }
    if (param_4 == 0) {
      puVar16 = (ushort *)&stack0xffffffb8;
      if (param_2 == 0) {
        uVar10 = (int)_DAT_80b60840 * 8;
        if ((int)uVar10 < 1) {
          return _DAT_80b60840;
        }
      }
      else {
        uVar10 = param_2 / 3;
        puVar16 = param_3;
        if (uVar10 == 0) {
          return (undefined4 *)(param_2 * -0x55555555);
        }
      }
      do {
        uVar23 = FUN_680000b8(&DAT_80b60830,uVar10);
        iVar25 = _DAT_80b60838 + uVar23;
        if (uVar23 == 0) {
LAB_68030160:
          _DAT_80b60838 = iVar25;
          if (*(char *)(param_1 + 0xc) == '\x02') goto LAB_68030168;
LAB_68030208:
          do {
            iVar25 = FUN_67fff9b0(&DAT_80b60830,&local_24);
            if (iVar25 == 0) break;
            local_28 = (ushort)((uint)(local_24 << 0x18) >> 0x10) | (ushort)local_24 >> 8;
            iVar25 = (**(code **)*param_1)(param_1,&local_28,1);
            *(char *)(param_1 + 1) = (char)iVar25;
          } while (iVar25 != 0);
        }
        else {
          iVar13 = _DAT_80b60838 * 2;
          uVar15 = uVar23 & 3;
          _DAT_80b60838 = iVar25;
          puVar19 = (ushort *)(iVar13 + -0x7f49f7bc);
          uVar26 = uVar23;
          puVar11 = puVar16;
          if (uVar15 != 0) {
            puVar19 = (ushort *)(iVar13 + -0x7f49f7ba);
            *(ushort *)(iVar13 + -0x7f49f7bc) =
                 (ushort)(((uint)*puVar16 << 0x18) >> 0x10) | *puVar16 >> 8;
            uVar26 = uVar23 - 1;
            puVar11 = (ushort *)((int)puVar16 + 3);
            if (uVar15 != 1) {
              *(ushort *)(iVar13 + -0x7f49f7ba) =
                   (ushort)(((uint)*(ushort *)((int)puVar16 + 3) << 0x18) >> 0x10) |
                   *(ushort *)((int)puVar16 + 3) >> 8;
              if (uVar15 == 2) {
                puVar19 = (ushort *)(iVar13 + -0x7f49f7b8);
                uVar26 = uVar23 - 2;
                puVar11 = puVar16 + 3;
              }
              else {
                *(ushort *)(iVar13 + -0x7f49f7b8) =
                     (ushort)(((uint)puVar16[3] << 0x18) >> 0x10) | puVar16[3] >> 8;
                puVar19 = (ushort *)(iVar13 + -0x7f49f7b6);
                uVar26 = uVar23 - 3;
                puVar11 = (ushort *)((int)puVar16 + 9);
              }
            }
          }
          puVar16 = puVar11;
          iVar25 = _DAT_80b60838;
          if (uVar23 - 1 < 3) goto LAB_68030160;
          puVar11 = puVar16;
          puVar19 = puVar19 + -4;
          do {
            puVar16 = puVar11 + 6;
            uVar26 = uVar26 - 4;
            puVar19[4] = (ushort)(((uint)*puVar11 << 0x18) >> 0x10) | *puVar11 >> 8;
            puVar19[5] = (ushort)(((uint)*(ushort *)((int)puVar11 + 3) << 0x18) >> 0x10) |
                         *(ushort *)((int)puVar11 + 3) >> 8;
            puVar19[6] = (ushort)(((uint)puVar11[3] << 0x18) >> 0x10) | puVar11[3] >> 8;
            puVar19[7] = (ushort)(((uint)*(ushort *)((int)puVar11 + 9) << 0x18) >> 0x10) |
                         *(ushort *)((int)puVar11 + 9) >> 8;
            puVar11 = puVar16;
            puVar19 = puVar19 + 4;
          } while (uVar26 != 0);
          if (*(char *)(param_1 + 0xc) != '\x02') goto LAB_68030208;
LAB_68030168:
          do {
            iVar25 = FUN_67fffc28(&DAT_80b60830,&local_24);
            if (iVar25 == 0) break;
            local_28 = (ushort)((uint)(local_24 << 0x18) >> 0x10) | (ushort)local_24 >> 8;
            local_26 = (ushort)(((uint)local_24._2_2_ << 0x18) >> 0x10) | local_24._2_2_ >> 8;
            iVar25 = (**(code **)*param_1)(param_1,&local_28,(int)*(char *)(param_1 + 0xc));
            *(char *)(param_1 + 1) = (char)iVar25;
          } while (iVar25 != 0);
        }
        uVar10 = uVar10 - uVar23;
        if ((int)uVar10 < 1) {
          return (undefined4 *)0x0;
        }
      } while( true );
    }
    iVar25 = 0x18;
    break;
  case (undefined4 *)0x3:
    if (param_1[0xd] == 48000) {
      if (*(char *)(param_1 + 0xc) != '\x02') {
        if (param_2 >> 2 == 0) {
          return (undefined4 *)0x0;
        }
        param_3 = param_3 + -2;
        iVar25 = -(param_2 >> 2);
        do {
          param_3 = param_3 + 2;
          local_18 = CONCAT22(local_18._2_2_,*param_3);
          puVar14 = (undefined4 *)(**(code **)*param_1)(param_1,&local_18,1);
          iVar25 = iVar25 + 1;
          *(char *)(param_1 + 1) = (char)puVar14;
          if (iVar25 == 0) {
            return puVar14;
          }
        } while (puVar14 != (undefined4 *)0x0);
        return (undefined4 *)0x0;
      }
      if (param_2 >> 3 == 0) {
        return (undefined4 *)0x0;
      }
      param_2 = param_2 >> 3;
      cVar9 = '\x02';
      while( true ) {
        param_2 = param_2 - 1;
        local_18 = CONCAT22(param_3[2],*param_3);
        puVar14 = (undefined4 *)(**(code **)*param_1)(param_1,&local_18,(int)cVar9);
        *(char *)(param_1 + 1) = (char)puVar14;
        if (param_2 == 0) {
          return puVar14;
        }
        if (puVar14 == (undefined4 *)0x0) break;
        cVar9 = *(char *)(param_1 + 0xc);
        param_3 = param_3 + 4;
      }
      return (undefined4 *)0x0;
    }
    if (param_4 == 0) {
      puVar16 = (ushort *)&stack0xffffffb8;
      if (param_2 == 0) {
        param_2 = (int)_DAT_80b60840 * 8;
        if ((int)param_2 < 1) {
          return _DAT_80b60840;
        }
      }
      else {
        param_2 = param_2 >> 2;
        puVar16 = param_3;
        if (param_2 == 0) {
          return param_1;
        }
      }
      do {
        uVar10 = FUN_680000b8(&DAT_80b60830,param_2);
        iVar25 = _DAT_80b60838 + uVar10;
        if (uVar10 == 0) {
LAB_6803031c:
          _DAT_80b60838 = iVar25;
          if (*(char *)(param_1 + 0xc) == '\x02') goto LAB_68030324;
LAB_680303c4:
          do {
            iVar25 = FUN_67fff9b0(&DAT_80b60830,&local_24);
            if (iVar25 == 0) break;
            local_28 = (ushort)((uint)(local_24 << 0x18) >> 0x10) | (ushort)local_24 >> 8;
            iVar25 = (**(code **)*param_1)(param_1,&local_28,1);
            *(char *)(param_1 + 1) = (char)iVar25;
          } while (iVar25 != 0);
        }
        else {
          iVar13 = _DAT_80b60838 * 2;
          uVar26 = uVar10 & 3;
          _DAT_80b60838 = iVar25;
          puVar19 = (ushort *)(iVar13 + -0x7f49f7bc);
          uVar23 = uVar10;
          puVar11 = puVar16;
          if (uVar26 != 0) {
            puVar19 = (ushort *)(iVar13 + -0x7f49f7ba);
            *(ushort *)(iVar13 + -0x7f49f7bc) =
                 (ushort)(((uint)*puVar16 << 0x18) >> 0x10) | *puVar16 >> 8;
            uVar23 = uVar10 - 1;
            puVar11 = puVar16 + 2;
            if (uVar26 != 1) {
              *(ushort *)(iVar13 + -0x7f49f7ba) =
                   (ushort)(((uint)puVar16[2] << 0x18) >> 0x10) | puVar16[2] >> 8;
              if (uVar26 == 2) {
                puVar19 = (ushort *)(iVar13 + -0x7f49f7b8);
                uVar23 = uVar10 - 2;
                puVar11 = puVar16 + 4;
              }
              else {
                *(ushort *)(iVar13 + -0x7f49f7b8) =
                     (ushort)(((uint)puVar16[4] << 0x18) >> 0x10) | puVar16[4] >> 8;
                puVar19 = (ushort *)(iVar13 + -0x7f49f7b6);
                uVar23 = uVar10 - 3;
                puVar11 = puVar16 + 6;
              }
            }
          }
          puVar16 = puVar11;
          iVar25 = _DAT_80b60838;
          if (uVar10 - 1 < 3) goto LAB_6803031c;
          puVar11 = puVar16;
          puVar19 = puVar19 + -4;
          do {
            puVar16 = puVar11 + 8;
            uVar23 = uVar23 - 4;
            puVar19[4] = (ushort)(((uint)*puVar11 << 0x18) >> 0x10) | *puVar11 >> 8;
            puVar19[5] = (ushort)(((uint)puVar11[2] << 0x18) >> 0x10) | puVar11[2] >> 8;
            puVar19[6] = (ushort)(((uint)puVar11[4] << 0x18) >> 0x10) | puVar11[4] >> 8;
            puVar19[7] = (ushort)(((uint)puVar11[6] << 0x18) >> 0x10) | puVar11[6] >> 8;
            puVar11 = puVar16;
            puVar19 = puVar19 + 4;
          } while (uVar23 != 0);
          if (*(char *)(param_1 + 0xc) != '\x02') goto LAB_680303c4;
LAB_68030324:
          do {
            iVar25 = FUN_67fffc28(&DAT_80b60830,&local_24);
            if (iVar25 == 0) break;
            local_28 = (ushort)((uint)(local_24 << 0x18) >> 0x10) | (ushort)local_24 >> 8;
            local_26 = (ushort)(((uint)local_24._2_2_ << 0x18) >> 0x10) | local_24._2_2_ >> 8;
            iVar25 = (**(code **)*param_1)(param_1,&local_28,(int)*(char *)(param_1 + 0xc));
            *(char *)(param_1 + 1) = (char)iVar25;
          } while (iVar25 != 0);
        }
        param_2 = param_2 - uVar10;
        if ((int)param_2 < 1) {
          return (undefined4 *)0x0;
        }
      } while( true );
    }
    iVar25 = 0x20;
    break;
  default:
    return puVar14;
  }
  if (param_2 == 0) {
    puVar21 = (undefined4 *)param_1[9];
    puVar14 = puVar21;
  }
  else {
    puVar21 = (undefined4 *)
              ((int)param_2 /
              ((int)(iVar25 * *(char *)(param_1 + 0xc) +
                    ((uint)(iVar25 * *(char *)(param_1 + 0xc) >> 0x1f) >> 0x1d)) >> 3));
    puVar14 = (undefined4 *)0xffffffff;
  }
  if (0 < (int)puVar21) {
    pdVar12 = (double *)(param_1 + 4);
    uVar10 = iVar25 - 8U >> 3;
    local_68 = 0;
    puVar28 = (undefined4 *)0x0;
    local_70 = puVar14;
    do {
      FUN_680d1b68(param_1[0xb],pdVar12,param_1[2],(int)*(char *)(param_1 + 0xc),param_1 + 8);
      local_54 = param_1[10];
      uVar26 = param_1[2] + param_1[3];
      uVar23 = *(uint *)(local_54 + 8);
      param_1[2] = uVar26;
      puVar29 = puVar28;
      if (uVar23 <= uVar26) {
        puVar14 = puVar21;
        if ((int)puVar21 < (int)puVar28) {
          puVar14 = puVar28;
        }
        iVar17 = (int)puVar28 * 4 + 3;
        iVar25 = (int)puVar28 * 3;
        iVar20 = (int)puVar28 * 2 + 1;
        iVar22 = (int)puVar28 * 8 + 5;
        iVar13 = (int)puVar28 * 6 + 4;
        do {
          uVar26 = uVar26 - uVar23;
          param_1[2] = uVar26;
          puVar29 = puVar14;
          if (puVar14 == puVar28) break;
          if (*(char *)(param_1 + 0xc) != '\x02') {
            switch(uVar10) {
            case 0:
              unaff_r9 = (uint)*(byte *)((int)param_3 + (int)puVar28) << 8 ^ 0x8000;
              break;
            case 1:
              uVar5 = *(ushort *)((int)param_3 + iVar20 + -1);
              goto LAB_6803071e;
            case 2:
              uVar5 = *(ushort *)((int)param_3 + iVar25);
LAB_6803071e:
              unaff_r9 = ((uint)uVar5 << 0x18 | (uint)(uVar5 >> 8) << 0x10) >> 0x10;
              break;
            case 3:
              unaff_r9 = (uint)CONCAT11(*(byte *)((int)param_3 + iVar17 + -3),
                                        *(byte *)((int)param_3 + (int)puVar28 * 4 + 1));
            }
            pdVar24 = (double *)param_1[0xb];
            if (param_2 == 0) {
              uVar23 = *(int *)(pdVar24 + 0x438b) + 1U & 0x7f;
              *(uint *)(pdVar24 + 0x438b) = uVar23;
              pdVar24[uVar23 * 10 + 10] = *pdVar24;
            }
            else {
              fVar31 = (float)VectorSignedToFloat((int)(short)unaff_r9,(byte)(in_fpscr >> 0x16) & 3)
              ;
              uVar23 = *(int *)(pdVar24 + 0x438b) + 1U & 0x7f;
              *(uint *)(pdVar24 + 0x438b) = uVar23;
              *pdVar24 = (double)(fVar31 * fVar7);
              pdVar24[uVar23 * 10 + 10] = (double)(fVar31 * fVar7);
            }
            goto LAB_6803058c;
          }
          switch(uVar10) {
          case 0:
            unaff_r9 = (uint)*(byte *)((int)param_3 + iVar20 + -1) << 8 ^ 0x8000;
            unaff_r10 = unaff_r9;
            break;
          case 1:
            unaff_r9 = (uint)CONCAT11(*(byte *)((int)param_3 + iVar17 + -3),
                                      *(byte *)((int)param_3 + (int)puVar28 * 4 + 1));
            unaff_r10 = (uint)CONCAT11((byte)param_3[(int)puVar28 * 2 + 1],
                                       *(byte *)((int)param_3 + iVar17));
            break;
          case 2:
            bVar4 = *(byte *)((int)param_3 + iVar20 * 3);
            bVar3 = *(byte *)((int)param_3 + iVar13 + -4);
            bVar1 = *(byte *)((int)param_3 + iVar13);
            bVar2 = *(byte *)((int)param_3 + iVar25 * 2 + 1);
            goto LAB_6803066c;
          case 3:
            bVar3 = *(byte *)((int)param_3 + iVar22 + -5);
            bVar2 = *(byte *)((int)param_3 + (int)puVar28 * 8 + 1);
            bVar4 = (byte)param_3[(int)puVar28 * 4 + 2];
            bVar1 = *(byte *)((int)param_3 + iVar22);
LAB_6803066c:
            unaff_r9 = (uint)CONCAT11(bVar3,bVar2);
            unaff_r10 = (uint)CONCAT11(bVar4,bVar1);
          }
          pdVar24 = (double *)param_1[0xb];
          if (param_2 == 0) {
            dVar32 = pdVar24[1];
            uVar23 = *(int *)(pdVar24 + 0x438b) + 1U & 0x7f;
            *(uint *)(pdVar24 + 0x438b) = uVar23;
            pdVar24[uVar23 * 10 + 10] = *pdVar24;
            pdVar24[uVar23 * 10 + 0xb] = dVar32;
          }
          else {
            fVar31 = (float)VectorSignedToFloat((int)(short)unaff_r9,(byte)(in_fpscr >> 0x16) & 3);
            uVar23 = *(int *)(pdVar24 + 0x438b) + 1U & 0x7f;
            *(uint *)(pdVar24 + 0x438b) = uVar23;
            fVar33 = (float)VectorSignedToFloat((int)(short)unaff_r10,(byte)(in_fpscr >> 0x16) & 3);
            *pdVar24 = (double)(fVar31 * fVar7);
            pdVar24[1] = (double)(fVar33 * fVar7);
            pdVar24[uVar23 * 10 + 10] = (double)(fVar31 * fVar7);
            pdVar24[uVar23 * 10 + 0xb] = (double)(fVar33 * fVar7);
            uVar26 = param_1[2];
            local_54 = param_1[10];
          }
LAB_6803058c:
          puVar28 = (undefined4 *)((int)puVar28 + 1);
          iVar25 = iVar25 + 3;
          iVar17 = iVar17 + 4;
          uVar23 = *(uint *)(local_54 + 8);
          iVar20 = iVar20 + 2;
          iVar22 = iVar22 + 8;
          iVar13 = iVar13 + 6;
          puVar29 = puVar28;
        } while (uVar23 <= uVar26);
      }
      if (*(char *)(param_1 + 8) == '\0') {
        puVar14 = (undefined4 *)(param_1[9] + 1);
        param_1[9] = puVar14;
      }
      else {
        dVar32 = *(double *)(param_1 + 4);
        uVar23 = in_fpscr & 0xfffffff;
        uVar26 = uVar23 | (uint)(dVar32 < 1.0) << 0x1f | (uint)(dVar32 == 1.0) << 0x1e;
        in_fpscr = uVar26 | (uint)NAN(dVar32) << 0x1c;
        bVar4 = (byte)(in_fpscr >> 0x18);
        bVar1 = (byte)(uVar26 >> 0x18);
        if (*(char *)(param_1 + 0xc) == '\x02') {
          dVar8 = 1.0;
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar4 >> 4 & 1)) {
            uVar23 = uVar23 | (uint)(dVar32 < -1.0) << 0x1f;
            in_fpscr = uVar23 | (uint)NAN(dVar32) << 0x1c;
            dVar8 = -1.0;
            if ((byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_680307aa;
          }
          else {
LAB_680307aa:
            dVar32 = dVar8;
            *pdVar12 = dVar32;
          }
          dVar34 = *(double *)(param_1 + 6);
          uVar23 = in_fpscr & 0xfffffff;
          uVar26 = uVar23 | (uint)(dVar34 < 1.0) << 0x1f | (uint)(dVar34 == 1.0) << 0x1e;
          in_fpscr = uVar26 | (uint)NAN(dVar34) << 0x1c;
          bVar1 = (byte)(uVar26 >> 0x18);
          dVar8 = 1.0;
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar23 = uVar23 | (uint)(dVar34 < -1.0) << 0x1f;
            in_fpscr = uVar23 | (uint)NAN(dVar34) << 0x1c;
            dVar8 = -1.0;
            if ((byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_680307d6;
          }
          else {
LAB_680307d6:
            dVar34 = dVar8;
            *(double *)(param_1 + 6) = dVar34;
          }
          iVar25 = VectorFloatToSigned(dVar32 * dVar6,3);
          iVar13 = VectorFloatToSigned(dVar34 * dVar6,3);
          local_4c = CONCAT22((ushort)((uint)(iVar13 << 0x18) >> 0x10) |
                              (ushort)((uint)iVar13 >> 8) & 0xff,
                              (ushort)((uint)(iVar25 << 0x18) >> 0x10) |
                              (ushort)((uint)iVar25 >> 8) & 0xff);
          puVar14 = (undefined4 *)*param_1;
          uVar18 = 2;
        }
        else {
          dVar8 = 1.0;
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar4 >> 4 & 1)) {
            uVar23 = uVar23 | (uint)(dVar32 < -1.0) << 0x1f;
            in_fpscr = uVar23 | (uint)NAN(dVar32) << 0x1c;
            dVar8 = -1.0;
            if ((byte)(uVar23 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_68030834;
          }
          else {
LAB_68030834:
            dVar32 = dVar8;
            *pdVar12 = dVar32;
          }
          iVar25 = VectorFloatToSigned(dVar32 * dVar6,3);
          local_4c = CONCAT22(local_4c._2_2_,
                              (ushort)((uint)(iVar25 << 0x18) >> 0x10) |
                              (ushort)((uint)iVar25 >> 8) & 0xff);
          puVar14 = (undefined4 *)*param_1;
          uVar18 = 1;
        }
        puVar14 = (undefined4 *)(*(code *)*puVar14)(param_1,&local_4c,uVar18);
        if ((param_2 == 0) && (-1 < (int)local_70)) {
          if ((int)local_70 < 2) {
            return puVar14;
          }
          local_70 = (undefined4 *)((int)local_70 + -1);
        }
        *(char *)(param_1 + 1) = (char)puVar14;
        if (puVar14 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
      }
      bVar30 = SBORROW4((int)puVar29,(int)puVar21);
      iVar25 = (int)puVar29 - (int)puVar21;
      if ((int)puVar29 < (int)puVar21) {
        local_68 = local_68 + 1;
        bVar30 = SBORROW4(local_68,(int)puVar21 * 10);
        iVar25 = local_68 + (int)puVar21 * -10;
        puVar14 = (undefined4 *)((int)puVar21 * 10);
      }
      puVar28 = puVar29;
    } while (iVar25 < 0 != bVar30);
  }
  return puVar14;
}

