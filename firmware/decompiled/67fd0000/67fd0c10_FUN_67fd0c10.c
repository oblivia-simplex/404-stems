// FUN_67fd0c10 @ 0x67fd0c10 (1806 bytes)

/* WARNING: Type propagation algorithm not settling */

void FUN_67fd0c10(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  byte *local_30;
  int local_2c;
  ushort local_28;
  
  if (param_1 != 0) {
    puVar9 = *(undefined4 **)(param_1 + 8);
    iVar2 = puVar9[1];
    if (*(int *)(iVar2 + 0x1a4) << 0xc < 0) {
      *(uint *)(iVar2 + 0x1a4) = *(uint *)(iVar2 + 0x1a4) | 0x80000;
      local_30 = (byte *)0x0;
      local_2c = 0;
      bVar1 = 0x17;
      if (-1 < *(int *)(iVar2 + 0x1a4) << 0x14) {
        bVar1 = 0x16;
      }
      local_28 = (ushort)bVar1;
      FUN_68083c18(*puVar9,&local_30);
      iVar2 = puVar9[1];
    }
    uVar10 = *(uint *)(iVar2 + 0x148) & *(uint *)(iVar2 + 0x144);
    *(uint *)(iVar2 + 0x144) = uVar10;
    if ((int)(uVar10 << 0x19) < 0) {
      *(undefined4 *)(iVar2 + 0x1ac) = *(undefined4 *)(iVar2 + 0x1ac);
      *(undefined4 *)(iVar2 + 0x1bc) = *(undefined4 *)(iVar2 + 0x1bc);
      do {
        *(undefined4 *)(iVar2 + 0x1b4) = 0xff00ff;
        uVar11 = *(uint *)(iVar2 + 0x1b0);
        bVar19 = (uVar11 & 0xff00ff) == 0;
        if (!bVar19) {
          *(undefined4 *)(iVar2 + 0x1b4) = 0xff00ff;
          uVar11 = *(uint *)(iVar2 + 0x1b0);
        }
        bVar17 = (uVar11 & 0xff00ff) == 0;
        bVar18 = bVar19 || bVar17;
        if (!bVar19 && !bVar17) {
          *(undefined4 *)(iVar2 + 0x1b4) = 0xff00ff;
          bVar18 = (*(uint *)(iVar2 + 0x1b0) & 0xff00ff) == 0;
        }
      } while ((!bVar18) &&
              (*(undefined4 *)(iVar2 + 0x1b4) = 0xff00ff, (*(uint *)(iVar2 + 0x1b0) & 0xff00ff) != 0
              ));
      if (*(int *)(iVar2 + 0x184) << 0x17 < 0) {
        *(undefined1 *)((int)puVar9 + 0x56) = 1;
      }
      else {
        local_30 = (byte *)0x0;
        local_28 = 0x10;
        local_2c = 0;
        FUN_68083c18(*puVar9,&local_30);
      }
    }
    if ((uVar10 & 1) != 0) {
      iVar2 = puVar9[1];
      uVar11 = *(uint *)(iVar2 + 0x1ac);
      if (uVar11 != 0) {
        if ((uVar11 & 1) != 0) {
          iVar6 = puVar9[2];
          bVar1 = *(byte *)(iVar6 + 0x30);
          FUN_68055080(puVar9,0,bVar1 >> 7);
          FUN_68055080(puVar9,0,bVar1 >> 7 ^ 1);
          local_28 = 0x100;
          local_2c = 8;
          iVar2 = puVar9[1];
          iVar5 = puVar9[2];
          *(undefined4 *)(iVar2 + 0x1ac) = 1;
          do {
            *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) | 0x2000;
            *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar5 + 0x28);
            *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 0x2c);
            bVar19 = *(int *)(iVar2 + 0x140) << 0x12 < 0;
            if (!bVar19) {
              *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) | 0x2000;
              *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar5 + 0x28);
              *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 0x2c);
              bVar19 = *(int *)(iVar2 + 0x140) << 0x12 < 0;
            }
            if (!bVar19) {
              *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) | 0x2000;
              *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar5 + 0x28);
              *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 0x2c);
              bVar19 = *(int *)(iVar2 + 0x140) << 0x12 < 0;
            }
            if (bVar19) break;
            *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) | 0x2000;
            *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar5 + 0x28);
            *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 0x2c);
          } while (-1 < *(int *)(iVar2 + 0x140) << 0x12);
          *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) & 0xffffdfff;
          local_30 = (byte *)(iVar6 + 0x30);
          FUN_68083c18(*puVar9,&local_30);
        }
        if ((int)(uVar11 << 0x1e) < 0) {
          iVar6 = puVar9[2];
          bVar1 = *(byte *)(iVar6 + 0xb0);
          FUN_68055080(puVar9,1,bVar1 >> 7);
          FUN_68055080(puVar9,1,bVar1 >> 7 ^ 1);
          local_28 = 0x101;
          local_2c = 8;
          iVar2 = puVar9[1];
          iVar5 = puVar9[2];
          *(undefined4 *)(iVar2 + 0x1ac) = 2;
          do {
            *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) | 0x2000;
            *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)(iVar5 + 0xa8);
            *(undefined4 *)(iVar5 + 0xb4) = *(undefined4 *)(iVar5 + 0xac);
            bVar19 = *(int *)(iVar2 + 0x140) << 0x12 < 0;
            if (!bVar19) {
              *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) | 0x2000;
              *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)(iVar5 + 0xa8);
              *(undefined4 *)(iVar5 + 0xb4) = *(undefined4 *)(iVar5 + 0xac);
              bVar19 = *(int *)(iVar2 + 0x140) << 0x12 < 0;
            }
            if (!bVar19) {
              *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) | 0x2000;
              *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)(iVar5 + 0xa8);
              *(undefined4 *)(iVar5 + 0xb4) = *(undefined4 *)(iVar5 + 0xac);
              bVar19 = *(int *)(iVar2 + 0x140) << 0x12 < 0;
            }
            if (bVar19) break;
            *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) | 0x2000;
            *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)(iVar5 + 0xa8);
            *(undefined4 *)(iVar5 + 0xb4) = *(undefined4 *)(iVar5 + 0xac);
          } while (-1 < *(int *)(iVar2 + 0x140) << 0x12);
          *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) & 0xffffdfff;
          local_30 = (byte *)(iVar6 + 0xb0);
          FUN_68083c18(*puVar9,&local_30);
        }
        if ((int)(uVar11 << 0x1d) < 0) {
          iVar2 = puVar9[2];
          bVar1 = *(byte *)(iVar2 + 0x130);
          FUN_68055080(puVar9,2,bVar1 >> 7);
          FUN_68055080(puVar9,2,bVar1 >> 7 ^ 1);
          local_28 = 0x102;
          local_2c = 8;
          iVar5 = puVar9[1];
          iVar6 = puVar9[2];
          *(undefined4 *)(iVar5 + 0x1ac) = 4;
          do {
            *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) | 0x2000;
            *(undefined4 *)(iVar6 + 0x130) = *(undefined4 *)(iVar6 + 0x128);
            *(undefined4 *)(iVar6 + 0x134) = *(undefined4 *)(iVar6 + 300);
            bVar19 = *(int *)(iVar5 + 0x140) << 0x12 < 0;
            if (!bVar19) {
              *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) | 0x2000;
              *(undefined4 *)(iVar6 + 0x130) = *(undefined4 *)(iVar6 + 0x128);
              *(undefined4 *)(iVar6 + 0x134) = *(undefined4 *)(iVar6 + 300);
              bVar19 = *(int *)(iVar5 + 0x140) << 0x12 < 0;
            }
            if (!bVar19) {
              *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) | 0x2000;
              *(undefined4 *)(iVar6 + 0x130) = *(undefined4 *)(iVar6 + 0x128);
              *(undefined4 *)(iVar6 + 0x134) = *(undefined4 *)(iVar6 + 300);
              bVar19 = *(int *)(iVar5 + 0x140) << 0x12 < 0;
            }
            if (bVar19) break;
            *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) | 0x2000;
            *(undefined4 *)(iVar6 + 0x130) = *(undefined4 *)(iVar6 + 0x128);
            *(undefined4 *)(iVar6 + 0x134) = *(undefined4 *)(iVar6 + 300);
          } while (-1 < *(int *)(iVar5 + 0x140) << 0x12);
          *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) & 0xffffdfff;
          local_30 = (byte *)(iVar2 + 0x130);
          FUN_68083c18(*puVar9,&local_30);
        }
        if ((int)(uVar11 << 0x1c) < 0) {
          iVar2 = puVar9[2];
          bVar1 = *(byte *)(iVar2 + 0x1b0);
          FUN_68055080(puVar9,3,bVar1 >> 7);
          FUN_68055080(puVar9,3,bVar1 >> 7 ^ 1);
          local_28 = 0x103;
          local_2c = 8;
          iVar5 = puVar9[1];
          iVar6 = puVar9[2];
          *(undefined4 *)(iVar5 + 0x1ac) = 8;
          do {
            *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) | 0x2000;
            *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1a8);
            *(undefined4 *)(iVar6 + 0x1b4) = *(undefined4 *)(iVar6 + 0x1ac);
            bVar19 = *(int *)(iVar5 + 0x140) << 0x12 < 0;
            if (!bVar19) {
              *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) | 0x2000;
              *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1a8);
              *(undefined4 *)(iVar6 + 0x1b4) = *(undefined4 *)(iVar6 + 0x1ac);
              bVar19 = *(int *)(iVar5 + 0x140) << 0x12 < 0;
            }
            if (!bVar19) {
              *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) | 0x2000;
              *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1a8);
              *(undefined4 *)(iVar6 + 0x1b4) = *(undefined4 *)(iVar6 + 0x1ac);
              bVar19 = *(int *)(iVar5 + 0x140) << 0x12 < 0;
            }
            if (bVar19) break;
            *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) | 0x2000;
            *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1a8);
            *(undefined4 *)(iVar6 + 0x1b4) = *(undefined4 *)(iVar6 + 0x1ac);
          } while (-1 < *(int *)(iVar5 + 0x140) << 0x12);
          *(uint *)(iVar5 + 0x140) = *(uint *)(iVar5 + 0x140) & 0xffffdfff;
          local_30 = (byte *)(iVar2 + 0x1b0);
          FUN_68083c18(*puVar9,&local_30);
        }
        iVar2 = puVar9[1];
      }
      uVar11 = *(uint *)(iVar2 + 0x1bc);
      *(uint *)(iVar2 + 0x1bc) = uVar11;
      if (uVar11 != 0) {
        uVar12 = 0;
        iVar2 = 0;
        do {
          if ((uVar11 >> (uVar12 & 0xff) & 1) != 0) {
            uVar7 = uVar12;
            if (0xf < uVar12) {
              uVar7 = iVar2 - 0x10;
            }
            uVar8 = uVar7 & 0xff;
            if (uVar8 < 4) {
              uVar3 = uVar8 * 2;
              if (0xf < uVar12) {
                uVar3 = uVar3 + 1;
              }
              local_30 = (byte *)0x0;
              local_2c = 0;
              if ((0xf < uVar12) && ((uVar7 & 0xff) == 0)) {
                puVar15 = (uint *)(puVar9[2] + (uVar3 & 0xff) * 0x40);
                if (((int)((uint)(byte)puVar15[0xe] << 0x1e) < 0) &&
                   (-1 < *(int *)(puVar9[2] + (uVar3 & 0xff) * 0x40) << 2)) {
                  *puVar15 = *puVar15 | 0x20000000;
                }
              }
              uVar3 = uVar3 & 0xff;
              puVar15 = puVar9 + uVar3 + 5;
              uVar16 = *puVar15;
              if (0x1f < uVar16) {
                puVar13 = (uint *)(uVar16 & 0xffffffe0);
                if (0xf < uVar12) {
                  uVar8 = uVar8 + 0x10;
                }
                if (puVar13 != (uint *)0x0) {
                  uVar8 = 1 << (uVar8 & 0xff);
                  puVar14 = puVar13;
LAB_67fd1164:
                  do {
                    uVar4 = puVar13[1] << 0x18;
                    bVar19 = (int)uVar4 < 0;
                    if (!bVar19) {
                      uVar4 = puVar13[1];
                    }
                    if (bVar19 || (int)(uVar4 << 0x10) < 0) {
                      if (((int)(puVar13[1] << 0x18) < 0) || (-1 < (int)(puVar13[1] << 0x10)))
                      break;
                    }
                    else {
                      puVar13 = (uint *)(*puVar13 & 0xffffffe0);
                      if (puVar13 != (uint *)0x0) goto LAB_67fd1164;
                    }
                    puVar13 = puVar14 + 1;
                    if (-1 < (int)(*puVar13 << 0x18)) {
                      do {
                        if (local_30 == (byte *)0x0) {
                          uVar16 = puVar14[7];
                          local_30 = (byte *)(uVar16 & 0xfff | puVar14[2] & 0xfffff000);
                        }
                        else {
                          uVar16 = puVar14[7];
                        }
                        local_2c = (((uVar16 & 0x7fffffff) >> 0xc) + local_2c) -
                                   ((*puVar13 & 0x7fffffff) >> 0x10);
                        if ((uint *)*puVar15 == (uint *)puVar9[uVar3 + 0xd]) {
                          iVar5 = puVar9[2];
                          *puVar15 = 0;
                          iVar5 = iVar5 + uVar3 * 0x40;
                          puVar9[uVar3 + 0xd] = 0;
                          *(undefined4 *)(iVar5 + 8) = 1;
                          *(undefined4 *)(iVar5 + 0xc) = 0;
                          if (-1 < (int)(*puVar13 << 0x10)) goto LAB_67fd1220;
LAB_67fd1228:
                          local_28 = (ushort)(byte)((byte)uVar7 | (0xf < uVar12) << 7);
                          FUN_68083c18(*puVar9,&local_30);
                          local_30 = (byte *)0x0;
                          local_2c = 0;
                        }
                        else {
                          *puVar15 = *(uint *)*puVar15;
                          if ((int)(*puVar13 << 0x10) < 0) goto LAB_67fd1228;
LAB_67fd1220:
                          if (*puVar15 < 0x20) goto LAB_67fd1228;
                        }
                        *puVar13 = 0;
                        *puVar14 = puVar9[4];
                        puVar9[4] = puVar14;
                        *(char *)(puVar9 + 0x15) = *(char *)(puVar9 + 0x15) + '\x01';
                        puVar14 = (uint *)(*puVar15 & 0xffffffe0);
                        if (puVar14 == (uint *)0x0) goto LAB_67fd10c8;
                        puVar13 = puVar14 + 1;
                        if ((int)(*puVar13 << 0x18) < 0) {
                          iVar5 = puVar9[1];
                          *(uint *)(iVar5 + 0x1b0) = uVar8;
                          if ((*(uint *)(iVar5 + 0x1b8) & uVar8) == 0) {
                            do {
                              uVar16 = *(uint *)(iVar5 + 0x1b0);
                              bVar19 = (uVar16 & uVar8) == 0;
                              if (!bVar19) {
                                uVar16 = *(uint *)(iVar5 + 0x1b0);
                              }
                              bVar17 = (uVar16 & uVar8) == 0;
                              bVar18 = bVar19 || bVar17;
                              if (!bVar19 && !bVar17) {
                                bVar18 = (*(uint *)(iVar5 + 0x1b0) & uVar8) == 0;
                              }
                            } while ((!bVar18) && ((*(uint *)(iVar5 + 0x1b0) & uVar8) != 0));
                            if ((*(uint *)(iVar5 + 0x1b8) & uVar8) == 0) {
                              iVar5 = puVar9[2] + uVar3 * 0x40;
                              *(uint **)(iVar5 + 8) = puVar14;
                              *(undefined4 *)(iVar5 + 0xc) = 0;
                              *(uint *)(puVar9[1] + 0x1b0) = uVar8;
                            }
                          }
                        }
                      } while (-1 < (int)(puVar14[1] << 0x18));
                      uVar16 = *puVar15;
                    }
                    puVar13 = (uint *)(uVar16 & 0xffffffe0);
                    puVar14 = puVar13;
                    if (puVar13 == (uint *)0x0) break;
                  } while( true );
                }
              }
            }
          }
LAB_67fd10c8:
          uVar12 = uVar12 + 1;
          iVar2 = iVar2 + 1;
        } while (uVar12 != 0x20);
      }
    }
    if ((int)(uVar10 << 0x1d) < 0) {
      local_2c = 0;
      local_30 = (byte *)0x0;
      if ((-1 < *(int *)(puVar9[1] + 0x184) << 0x17) &&
         (*(byte *)(puVar9 + 0x16) = (byte)((uint)*(undefined4 *)(puVar9[1] + 0x184) >> 8) & 2,
         *(char *)((int)puVar9 + 0x56) != '\0')) {
        local_28 = 0x10;
        FUN_68083c18(*puVar9,&local_30);
        *(undefined1 *)((int)puVar9 + 0x56) = 0;
        return;
      }
    }
  }
  return;
}

