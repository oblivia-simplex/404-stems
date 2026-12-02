// FUN_680800b0 @ 0x680800b0 (852 bytes)

bool FUN_680800b0(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  piVar8 = (int *)(param_1 + 0x1b28);
  if (*(int *)(param_1 + 0x1b3c) == 0) {
    iVar5 = *piVar8;
    if (iVar5 - 3U < 2) {
      if (*(char *)(param_1 + 0x1b37) != '\0') {
        iVar6 = 0;
        if (iVar5 != 3) {
          iVar6 = -1;
        }
        if (iVar5 == 4) {
          iVar6 = 1;
        }
        if (iVar6 != -1) {
          iVar5 = sys_get(&DAT_80591adc,0x2c,0);
          if (iVar5 != 0) {
                    /* "-./0" */
            iVar7 = 0;
            uVar1 = *(undefined1 *)(iVar5 + 0x68080403);
            do {
              iVar4 = sys_get(&DAT_80591adc,uVar1,(int)(short)iVar6);
              if (iVar4 == *(int *)(iVar7 * 4 + -0x7fdba3b8)) goto LAB_68080184;
              iVar7 = iVar7 + 1;
            } while (iVar7 != 0x29);
            iVar7 = 0;
LAB_68080184:
            iVar4 = 1;
            if (param_2 < 1) {
              iVar4 = -1;
            }
            uVar2 = iVar4 + iVar7;
            if (0x27 < (int)uVar2) {
              uVar2 = 0x28;
            }
            FUN_68099628(&DAT_80591adc,uVar1,
                         *(undefined4 *)((uVar2 & ~((int)uVar2 >> 0x1f)) * 4 + -0x7fdba3b8),
                         (int)(short)iVar6);
          }
          bVar9 = iVar5 != 0;
          *(undefined4 *)(param_1 + 0x1b40) = 0;
          *(undefined2 *)(param_1 + 0x1b44) = 0;
          FUN_68095ad8(param_1);
          iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,(int)*(short *)piVar8);
          iVar6 = FUN_6809fad0(0x82dfeed0,0x276,(int)*(short *)piVar8);
          if (iVar6 != 0 && iVar5 != 0) {
            if (*piVar8 == 1) {
LAB_68080334:
              iVar6 = FUN_6809fad0(0x82dfeed0,0x27c,2);
              iVar7 = FUN_6809fad0(0x82dfeed0,0x276,2);
              if (iVar7 == 0) {
                iVar6 = 0;
              }
              if (iVar5 == iVar6) {
                    /* "Same EFX" */
                FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
              }
              if (*piVar8 == 3) goto LAB_680803be;
            }
            else {
              iVar6 = FUN_6809fad0(0x82dfeed0,0x27c,1);
              iVar7 = FUN_6809fad0(0x82dfeed0,0x276,1);
              if (iVar7 == 0) {
                iVar6 = 0;
              }
              if (iVar5 == iVar6) {
                    /* "Same EFX" */
                FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
              }
              if (*piVar8 != 2) goto LAB_68080334;
            }
            iVar6 = FUN_6809fad0(0x82dfeed0,0x27c,3);
            iVar7 = FUN_6809fad0(0x82dfeed0,0x276,3);
            if (iVar7 == 0) {
              iVar6 = 0;
            }
            if (iVar5 == iVar6) {
                    /* "Same EFX" */
              FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
            }
            if (*piVar8 == 4) {
              return bVar9;
            }
LAB_680803be:
            iVar6 = FUN_6809fad0(0x82dfeed0,0x27c,4);
            iVar7 = FUN_6809fad0(0x82dfeed0,0x276,4);
            if (iVar7 == 0) {
              iVar6 = 0;
            }
            if (iVar5 != iVar6) {
              return bVar9;
            }
                    /* "Same EFX" */
            FUN_68099ab0(s_Same_EFX_on_other_BUS_80240398,2000);
            return bVar9;
          }
          if (*piVar8 == 1) {
LAB_6808022e:
            FUN_6809fad0(0x82dfeed0,0x27c,2);
            FUN_6809fad0(0x82dfeed0,0x276,2);
            if (*piVar8 == 3) goto LAB_68080280;
          }
          else {
            FUN_6809fad0(0x82dfeed0,0x27c,1);
            FUN_6809fad0(0x82dfeed0,0x276,1);
            if (*piVar8 != 2) goto LAB_6808022e;
          }
          FUN_6809fad0(0x82dfeed0,0x27c,3);
          FUN_6809fad0(0x82dfeed0,0x276,3);
          if (*piVar8 == 4) {
            return bVar9;
          }
LAB_68080280:
          FUN_6809fad0(0x82dfeed0,0x27c,4);
          FUN_6809fad0(0x82dfeed0,0x276,4);
          return bVar9;
        }
      }
    }
    else if ((iVar5 == 0) && (*(char *)(param_1 + 0x1b37) != '\0')) {
      FUN_6807baa8(&DAT_80591adc,0x2a,param_2,0,0);
      *(undefined4 *)(param_1 + 0x1b40) = 0;
      *(undefined2 *)(param_1 + 0x1b44) = 0;
      FUN_68095ad8(param_1);
      return true;
    }
  }
  uVar2 = *(int *)(param_1 + 0x1b3c) + param_2;
  *(uint *)(param_1 + 0x1b3c) = uVar2;
  if ((int)uVar2 < 3) {
    if (uVar2 < 0x80000000) goto LAB_680800e4;
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  *(undefined4 *)(param_1 + 0x1b3c) = uVar3;
LAB_680800e4:
  *(undefined4 *)(param_1 + 0x1b40) = 0;
  *(undefined2 *)(param_1 + 0x1b44) = 0;
  FUN_68095ad8(param_1);
  return true;
}

