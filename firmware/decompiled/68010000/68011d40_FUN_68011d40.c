// FUN_68011d40 @ 0x68011d40 (24 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_68011d40(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  char cVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 unaff_r4;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 unaff_lr;
  bool bVar16;
  
  puVar5 = (undefined1 *)(uint)*(byte *)(param_1 + 4);
  if ((undefined1 *)0x8 < puVar5) {
    return puVar5;
  }
  uVar3 = *(ushort *)(param_1 + 2);
  puVar12 = (undefined1 *)(uint)uVar3;
  switch(puVar5) {
  case (undefined1 *)0x0:
    uVar9 = (uint)*(byte *)(param_1 + 1);
    uVar11 = 0;
    break;
  case (undefined1 *)0x1:
    uVar9 = (uint)*(byte *)(param_1 + 1);
    uVar11 = 1;
    break;
  case (undefined1 *)0x2:
    iVar6 = FUN_68095328(&DAT_80591800,0xe,puVar12);
    iVar7 = FUN_680845a8(&DAT_80591800,puVar12);
    if (iVar7 == 0) {
      uVar2 = *(undefined1 *)(param_1 + 1);
      goto code_r0x68011ed6;
    }
    if (iVar6 != 0) {
      uVar9 = (uint)*(byte *)(param_1 + 1);
      thunk_EXT_FUN_0000e668(0x8023cf7d);
      FUN_67fe3d90(0x80d4e630,uVar9,puVar12,0);
      if (uVar9 == 7) {
        FUN_6809be50(puVar12);
        iVar6 = FUN_6809e370(puVar12);
        if (iVar6 != 0) {
          FUN_6809cf38(0x80d4e630,0xffffffff,puVar12);
          iVar6 = FUN_6809e458(puVar12);
          if (iVar6 != 0) {
            FUN_6809e530();
          }
          iVar6 = FUN_6809e0e8(puVar12);
          if (iVar6 != 0) {
            FUN_6809dfb0(iVar6,1);
          }
          FUN_6809e388(puVar12);
        }
      }
      puVar8 = (undefined1 *)prj_get_param(0x82e2cd08,0x79,puVar12);
      puVar5 = puVar8;
      if (((uVar9 < 0xc) && (uVar9 != 8)) &&
         (puVar5 = (undefined1 *)(uVar9 & 0xfffffffd),
         puVar5 != (undefined1 *)0x5 && puVar8 != (undefined1 *)0x0)) {
        puVar5 = (undefined1 *)0xffff;
        puVar14 = (undefined1 *)0x0;
        do {
          if (((puVar12 != puVar14) &&
              (puVar5 = (undefined1 *)prm_get(&DAT_82e009d0,0xc3,0xffffffff), puVar14 != puVar5)) &&
             ((puVar5 = (undefined1 *)prm_get(&DAT_82e009d0,0xc4,0xffffffff), puVar14 != puVar5 &&
              (puVar5 = (undefined1 *)prj_get_param(0x82e2cd08,0x79,puVar14), puVar5 == puVar8)))) {
            puVar5 = (undefined1 *)FUN_67fe3d90(0x80d4e630,uVar9,puVar14,0);
          }
          puVar14 = puVar14 + 1;
        } while (puVar14 != (undefined1 *)0xa0);
      }
      return puVar5;
    }
    goto code_r0x68011f42;
  case (undefined1 *)0x3:
    bVar1 = *(byte *)(param_1 + 1);
    uVar11 = 1;
    goto code_r0x6814b530;
  case (undefined1 *)0x4:
    bVar1 = *(byte *)(param_1 + 1);
    uVar11 = 0;
code_r0x6814b530:
    puVar5 = (undefined1 *)(uint)bVar1;
    if (puVar12 == (undefined1 *)0xffff) {
      if (_DAT_202ae1cc == puVar5) {
        FUN_6809bc58(&DAT_202ae1a0,uVar11);
      }
      if (_DAT_202ae224 == puVar5) {
        FUN_6809bc58(&DAT_202ae1f8,uVar11);
      }
      if (_DAT_202ae27c == puVar5) {
        FUN_6809bc58(&DAT_202ae250,uVar11);
      }
      if (_DAT_202ae2d4 == puVar5) {
        FUN_6809bc58(&DAT_202ae2a8,uVar11);
      }
      if (_DAT_202ae32c == puVar5) {
        FUN_6809bc58(&DAT_202ae300,uVar11);
      }
      if (_DAT_202ae384 == puVar5) {
        FUN_6809bc58(&DAT_202ae358,uVar11);
      }
      if (_DAT_202ae3dc == puVar5) {
        FUN_6809bc58(&DAT_202ae3b0,uVar11);
      }
      if (_DAT_202ae434 == puVar5) {
        FUN_6809bc58(&DAT_202ae408,uVar11);
      }
      if (_DAT_202ae48c == puVar5) {
        FUN_6809bc58(&DAT_202ae460,uVar11);
      }
      if (_DAT_202ae4e4 == puVar5) {
        FUN_6809bc58(&DAT_202ae4b8,uVar11);
      }
      if (_DAT_202ae53c == puVar5) {
        FUN_6809bc58(&DAT_202ae510,uVar11);
      }
      if (_DAT_202ae594 == puVar5) {
        FUN_6809bc58(&DAT_202ae568,uVar11);
      }
      if (_DAT_202ae5ec == puVar5) {
        FUN_6809bc58(&DAT_202ae5c0,uVar11);
      }
      if (_DAT_202ae644 == puVar5) {
        FUN_6809bc58(&DAT_202ae618,uVar11);
      }
      if (_DAT_202ae69c == puVar5) {
        FUN_6809bc58(&DAT_202ae670,uVar11);
      }
      if (_DAT_202ae6f4 == puVar5) {
        FUN_6809bc58(&DAT_202ae6c8,uVar11);
      }
      if (_DAT_202ae74c == puVar5) {
        FUN_6809bc58(&DAT_202ae720,uVar11);
      }
      if (_DAT_202ae7a4 == puVar5) {
        FUN_6809bc58(&DAT_202ae778,uVar11);
      }
      if (_DAT_202ae7fc == puVar5) {
        FUN_6809bc58(&DAT_202ae7d0,uVar11);
      }
      if (_DAT_202ae854 == puVar5) {
        FUN_6809bc58(&DAT_202ae828,uVar11);
      }
      if (_DAT_202ae8ac == puVar5) {
        FUN_6809bc58(&DAT_202ae880,uVar11);
      }
      if (_DAT_202ae904 == puVar5) {
        FUN_6809bc58(&DAT_202ae8d8,uVar11);
      }
      if (_DAT_202ae95c == puVar5) {
        FUN_6809bc58(&DAT_202ae930,uVar11);
      }
      if (_DAT_202ae9b4 == puVar5) {
        FUN_6809bc58(&DAT_202ae988,uVar11);
      }
      if (_DAT_202aea0c == puVar5) {
        FUN_6809bc58(&DAT_202ae9e0,uVar11);
      }
      if (_DAT_202aea64 == puVar5) {
        FUN_6809bc58(&DAT_202aea38,uVar11);
      }
      if (_DAT_202aeabc == puVar5) {
        FUN_6809bc58(&DAT_202aea90,uVar11);
      }
      if (_DAT_202aeb14 == puVar5) {
        FUN_6809bc58(&DAT_202aeae8,uVar11);
      }
      if (_DAT_202aeb6c == puVar5) {
        FUN_6809bc58(&DAT_202aeb40,uVar11);
      }
      if (_DAT_202aebc4 == puVar5) {
        FUN_6809bc58(&DAT_202aeb98,uVar11);
      }
      puVar8 = _DAT_202aec74;
      if (_DAT_202aec1c == puVar5) {
        FUN_6809bc58(&DAT_202aebf0,uVar11);
        puVar8 = _DAT_202aec74;
      }
      _DAT_202aec74 = puVar8;
      if (puVar8 == puVar5) {
        puVar5 = (undefined1 *)FUN_6809bc58(&DAT_202aec48,uVar11);
        return puVar5;
      }
    }
    else if (puVar5 == (undefined1 *)0xffffffff) {
      iVar6 = 0;
      do {
        if (*(int *)(&DAT_202ae1a0 + iVar6) == 0) {
          puVar8 = (undefined1 *)0xffffffff;
          if (puVar12 == (undefined1 *)0xffffffff) goto LAB_68153b40;
        }
        else {
          puVar8 = *(undefined1 **)(*(int *)(&DAT_202ae1a0 + iVar6) + 0x14274);
          if (puVar8 == puVar12) {
LAB_68153b40:
            puVar8 = (undefined1 *)FUN_6809bc58(&DAT_202ae1a0 + iVar6,uVar11);
          }
        }
        iVar6 = iVar6 + 0x58;
      } while (iVar6 != 0xb00);
    }
    else {
      iVar6 = 0;
      do {
        if (*(int *)(&DAT_202ae1a0 + iVar6) == 0) {
          puVar8 = (undefined1 *)0xffffffff;
          if (puVar12 == (undefined1 *)0xffffffff) goto LAB_68153880;
        }
        else {
          puVar8 = *(undefined1 **)(*(int *)(&DAT_202ae1a0 + iVar6) + 0x14274);
          if (puVar8 == puVar12) {
LAB_68153880:
            puVar8 = &DAT_202ae1a0 + iVar6;
            if (*(undefined1 **)(&DAT_202ae1cc + iVar6) == puVar5) {
              puVar8 = (undefined1 *)FUN_6809bc58(puVar8,uVar11);
            }
          }
        }
        iVar6 = iVar6 + 0x58;
      } while (iVar6 != 0xb00);
    }
    return puVar8;
  case (undefined1 *)0x5:
    uVar2 = *(undefined1 *)(param_1 + 5);
    uVar11 = 1;
    goto code_r0x6814b030;
  case (undefined1 *)0x6:
    uVar2 = *(undefined1 *)(param_1 + 5);
    uVar11 = 0;
code_r0x6814b030:
    puVar5 = (undefined1 *)0x1;
    uVar9 = 7;
    iVar6 = 0;
    while( true ) {
      if (*(int *)(&DAT_202ae1a0 + iVar6) == 0) {
        puVar8 = &DAT_202ae1a0 + iVar6;
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_681535ae;
      }
      else {
        puVar8 = &DAT_202ae1a0 + iVar6;
        if (*(undefined1 **)(*(int *)(&DAT_202ae1a0 + iVar6) + 0x14274) == puVar12)
        goto LAB_681535ae;
      }
      if (*(int *)(&DAT_202ae1f8 + iVar6) == 0) break;
      if (*(undefined1 **)(*(int *)(&DAT_202ae1f8 + iVar6) + 0x14274) == puVar12) goto LAB_68153580;
LAB_681534d0:
      if (*(int *)(&DAT_202ae250 + iVar6) == 0) {
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_68153584;
      }
      else if (*(undefined1 **)(*(int *)(&DAT_202ae250 + iVar6) + 0x14274) == puVar12) {
LAB_68153584:
        puVar8 = &DAT_202ae250 + iVar6;
        goto LAB_681535ac;
      }
      if (*(int *)(&DAT_202ae2a8 + iVar6) == 0) {
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_68153588;
      }
      else if (*(undefined1 **)(*(int *)(&DAT_202ae2a8 + iVar6) + 0x14274) == puVar12) {
LAB_68153588:
        puVar8 = &DAT_202ae2a8 + iVar6;
        goto LAB_681535ac;
      }
      if (*(int *)(&DAT_202ae300 + iVar6) == 0) {
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_68153590;
      }
      else if (*(undefined1 **)(*(int *)(&DAT_202ae300 + iVar6) + 0x14274) == puVar12) {
LAB_68153590:
        puVar8 = &DAT_202ae300 + iVar6;
        goto LAB_681535ac;
      }
      if (*(int *)(&DAT_202ae358 + iVar6) == 0) {
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_68153598;
      }
      else if (*(undefined1 **)(*(int *)(&DAT_202ae358 + iVar6) + 0x14274) == puVar12) {
LAB_68153598:
        puVar8 = &DAT_202ae358 + iVar6;
        goto LAB_681535ac;
      }
      if (*(int *)(&DAT_202ae3b0 + iVar6) == 0) {
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_681535a0;
      }
      else if (*(undefined1 **)(*(int *)(&DAT_202ae3b0 + iVar6) + 0x14274) == puVar12) {
LAB_681535a0:
        puVar8 = &DAT_202ae3b0 + iVar6;
        goto LAB_681535ac;
      }
      if (*(int *)(&DAT_202ae408 + iVar6) == 0) {
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_681535a8;
      }
      else if (*(undefined1 **)(*(int *)(&DAT_202ae408 + iVar6) + 0x14274) == puVar12) {
LAB_681535a8:
        puVar8 = &DAT_202ae408 + iVar6;
        goto LAB_681535ac;
      }
      iVar6 = iVar6 + 0x2c0;
      bVar16 = uVar9 < 0x1f;
      uVar9 = uVar9 + 8;
      puVar5 = (undefined1 *)(uint)bVar16;
      if (iVar6 == 0xb00) {
        return puVar5;
      }
    }
    if (puVar12 != (undefined1 *)0xffffffff) goto LAB_681534d0;
LAB_68153580:
    puVar8 = &DAT_202ae1f8 + iVar6;
LAB_681535ac:
    puVar5 = (undefined1 *)0x1;
LAB_681535ae:
    func_0x680af480(puVar8,uVar2,uVar11,uVar11,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
    return puVar5;
  case (undefined1 *)0x7:
    iVar6 = FUN_68095328(&DAT_80591800,0xe,puVar12);
    iVar7 = FUN_680845a8(&DAT_80591800,puVar12);
    if (iVar7 != 0) {
      if (iVar6 != 0) {
        FUN_68086540(&DAT_80591800,*(undefined1 *)(param_1 + 1),puVar12,0);
        FUN_6809be50(puVar12);
        iVar6 = FUN_6809e370(puVar12);
        if (iVar6 != 0) {
          FUN_6809cf38(0x80d4e630,0xffffffff,puVar12);
          iVar6 = FUN_6809e458(puVar12);
          if (iVar6 != 0) {
            FUN_6809e530();
          }
          iVar6 = FUN_6809e0e8(puVar12);
          if (iVar6 != 0) {
            FUN_6809dfb0(iVar6,1);
          }
          FUN_6809e388(puVar12);
        }
        return (undefined1 *)0x1;
      }
      if (puVar12 == (undefined1 *)0xffffffff) {
        iVar6 = 0;
        do {
          iVar7 = *(int *)(&DAT_202ae1a0 + iVar6);
          if (iVar7 == 0) {
            uVar11 = 0;
            bVar16 = false;
LAB_6814b308:
            uVar13 = *(undefined4 *)(&DAT_202ae1cc + iVar6);
            iVar7 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
            if (iVar7 == -1) {
              uVar15 = 0;
LAB_6814b2b2:
              FUN_6809a988(&DAT_80591800,uVar15,0xffffffff);
            }
            else {
              iVar7 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
              if (iVar7 == -1) {
                uVar15 = 1;
                goto LAB_6814b2b2;
              }
            }
            FUN_6809be88(0x80d4e630,uVar13,0xffffffff,uVar11,bVar16,0,0);
          }
          else if (*(int *)(iVar7 + 0x14274) == -1) {
            uVar11 = *(undefined4 *)(iVar7 + 0x20);
            bVar16 = *(char *)(iVar7 + 0x19) != '\0';
            goto LAB_6814b308;
          }
          iVar6 = iVar6 + 0x58;
        } while (iVar6 != 0xb00);
      }
      else {
        iVar6 = 0;
        do {
          iVar7 = *(int *)(&DAT_202ae1a0 + iVar6);
          if ((iVar7 != 0) && (*(undefined1 **)(iVar7 + 0x14274) == puVar12)) {
            cVar4 = *(char *)(iVar7 + 0x19);
            uVar11 = *(undefined4 *)(iVar7 + 0x20);
            uVar13 = *(undefined4 *)(&DAT_202ae1cc + iVar6);
            puVar5 = (undefined1 *)prm_get(&DAT_82e009d0,0xc3,0xffffffff);
            if (puVar5 == puVar12) {
              uVar15 = 0;
LAB_6814b20a:
              FUN_6809a988(&DAT_80591800,uVar15,puVar12);
            }
            else {
              puVar5 = (undefined1 *)prm_get(&DAT_82e009d0,0xc4,0xffffffff);
              if (puVar5 == puVar12) {
                uVar15 = 1;
                goto LAB_6814b20a;
              }
            }
            FUN_6809be88(0x80d4e630,uVar13,puVar12,uVar11,cVar4 != '\0',0,0);
          }
          iVar6 = iVar6 + 0x58;
        } while (iVar6 != 0xb00);
      }
      return (undefined1 *)0x0;
    }
    FUN_6814ab00(&DAT_80591800,puVar12);
    uVar2 = *(undefined1 *)(param_1 + 1);
code_r0x68011ed6:
    FUN_68086540(&DAT_80591800,uVar2,puVar12,0);
    uVar9 = (uint)*(byte *)(param_1 + 1);
    uVar11 = 0;
    break;
  case (undefined1 *)0x8:
    iVar6 = FUN_68095328(&DAT_80591800,0xe,puVar12);
    iVar7 = FUN_680845a8(&DAT_80591800,puVar12);
    if (iVar7 == 0) {
      puVar5 = (undefined1 *)
               FUN_68074708(&DAT_80591800,*(undefined1 *)(param_1 + 1),puVar12,0x7f,0,0,1);
      return puVar5;
    }
    if (iVar6 != 0) {
      uVar11 = 1;
      goto FUN_6814ad60;
    }
code_r0x68011f42:
    uVar11 = 0;
FUN_6814ad60:
    if (puVar12 == (undefined1 *)0xffffffff) {
      iVar6 = 0;
      do {
        iVar7 = *(int *)(&DAT_202ae1a0 + iVar6);
        if (iVar7 == 0) {
          uVar13 = 0;
          bVar16 = false;
LAB_6814aeba:
          uVar15 = *(undefined4 *)(&DAT_202ae1cc + iVar6);
          iVar7 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
          if (iVar7 == -1) {
            iVar7 = prm_get(&DAT_82e009d0,0x75,(int)(short)uVar3);
            if (iVar7 == 0) {
              uVar10 = 0;
              goto LAB_6814aef2;
            }
          }
          else {
            iVar7 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
            if ((iVar7 == -1) && (iVar7 = prm_get(&DAT_82e009d0,0x75,(int)(short)uVar3), iVar7 == 0)
               ) {
              uVar10 = 1;
LAB_6814aef2:
              iVar7 = FUN_6809a988(&DAT_80591800,uVar10,0xffffffff);
              if (iVar7 == 0) {
                return (undefined1 *)0x0;
              }
            }
          }
          FUN_6809be88(0x80d4e630,uVar15,0xffffffff,uVar13,bVar16,0,uVar11);
        }
        else if (*(int *)(iVar7 + 0x14274) == -1) {
          uVar13 = *(undefined4 *)(iVar7 + 0x20);
          bVar16 = *(char *)(iVar7 + 0x19) != '\0';
          goto LAB_6814aeba;
        }
        iVar6 = iVar6 + 0x58;
      } while (iVar6 != 0xb00);
    }
    else {
      iVar6 = 0;
      do {
        iVar7 = *(int *)(&DAT_202ae1a0 + iVar6);
        if ((iVar7 != 0) && (*(undefined1 **)(iVar7 + 0x14274) == puVar12)) {
          cVar4 = *(char *)(iVar7 + 0x19);
          uVar13 = *(undefined4 *)(iVar7 + 0x20);
          uVar15 = *(undefined4 *)(&DAT_202ae1cc + iVar6);
          puVar5 = (undefined1 *)prm_get(&DAT_82e009d0,0xc3,0xffffffff);
          if (puVar5 == puVar12) {
            iVar7 = prm_get(&DAT_82e009d0,0x75,(int)(short)uVar3);
            if (iVar7 == 0) {
              uVar10 = 0;
              goto LAB_6814ae2a;
            }
          }
          else {
            puVar5 = (undefined1 *)prm_get(&DAT_82e009d0,0xc4,0xffffffff);
            if ((puVar5 == puVar12) &&
               (iVar7 = prm_get(&DAT_82e009d0,0x75,(int)(short)uVar3), iVar7 == 0)) {
              uVar10 = 1;
LAB_6814ae2a:
              iVar7 = FUN_6809a988(&DAT_80591800,uVar10,puVar12);
              if (iVar7 == 0) {
                return (undefined1 *)0x0;
              }
            }
          }
          FUN_6809be88(0x80d4e630,uVar15,puVar12,uVar13,cVar4 != '\0',0,uVar11);
        }
        iVar6 = iVar6 + 0x58;
      } while (iVar6 != 0xb00);
    }
    return (undefined1 *)0x0;
  }
  if (uVar9 == 0xffffffff) {
    iVar6 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar6) == 0) {
        puVar5 = (undefined1 *)0xffffffff;
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_68153cec;
      }
      else {
        puVar5 = *(undefined1 **)(*(int *)(&DAT_202ae1a0 + iVar6) + 0x14274);
        if (puVar5 == puVar12) {
LAB_68153cec:
          puVar5 = (undefined1 *)FUN_6809bc70(&DAT_202ae1a0 + iVar6,uVar11);
        }
      }
      iVar6 = iVar6 + 0x58;
    } while (iVar6 != 0xb00);
  }
  else {
    iVar6 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar6) == 0) {
        puVar5 = (undefined1 *)0xffffffff;
        if (puVar12 == (undefined1 *)0xffffffff) goto LAB_68153cac;
      }
      else {
        puVar5 = *(undefined1 **)(*(int *)(&DAT_202ae1a0 + iVar6) + 0x14274);
        if (puVar5 == puVar12) {
LAB_68153cac:
          puVar5 = &DAT_202ae1a0 + iVar6;
          if (*(uint *)(&DAT_202ae1cc + iVar6) == uVar9) {
            puVar5 = (undefined1 *)FUN_6809bc70(puVar5,uVar11);
          }
        }
      }
      iVar6 = iVar6 + 0x58;
    } while (iVar6 != 0xb00);
  }
  return puVar5;
}

