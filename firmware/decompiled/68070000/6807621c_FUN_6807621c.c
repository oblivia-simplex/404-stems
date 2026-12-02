// FUN_6807621c @ 0x6807621c (866 bytes)

int FUN_6807621c(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_450 [6];
  undefined1 auStack_44a [274];
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  int *local_32c;
  undefined1 auStack_328 [8];
  int local_320 [21];
  int local_2cc;
  undefined1 auStack_2c4 [20];
  undefined2 local_2b0;
  undefined2 local_2aa;
  undefined1 auStack_2a0 [88];
  undefined1 auStack_248 [6];
  undefined1 auStack_242 [470];
  int local_6c;
  int local_40 [3];
  int local_34;
  undefined1 auStack_30 [12];
  
  if (*(char *)(*(int *)(param_1 + 0x22c) + 0x2d) == '\x03') {
    iVar9 = 0;
    thunk_EXT_FUN_0000f89e(auStack_450,0x208);
    thunk_EXT_FUN_0000f89e(auStack_248,0x208);
    if (((param_1 == 0) || (*(int *)(param_1 + 0x22c) == 0)) ||
       ((param_2 == 0 ||
        ((param_3 == (undefined4 *)0x0 || (iVar8 = *(int *)(param_2 + 0x22c), iVar8 == 0)))))) {
      return 10;
    }
    *param_3 = 0;
    if (*(int *)(param_1 + 0x22c) == iVar8) {
      if (((*(int *)(param_1 + 0x234) != 1) &&
          (((*(char *)(iVar8 + 0x2d) != '\x02' && (*(char *)(iVar8 + 0x2d) != '\x03')) ||
           (*(int *)(param_1 + 0x234) != *(int *)(iVar8 + 0x1c))))) &&
         (((*(int *)(param_1 + 0x22c) != *(int *)(param_2 + 0x22c) ||
           (*(int *)(param_1 + 0x23c) != *(int *)(param_2 + 0x23c))) ||
          (*(short *)(param_1 + 0x240) != *(short *)(param_2 + 0x240))))) {
        if (((*(short *)(param_2 + 0x270) != 0) && (*(short *)(param_2 + 0x272) == 0x3a)) &&
           (*(short *)(param_2 + 0x274) == 0)) {
          return 0;
        }
        uVar3 = FUN_6807f4ea();
        if (uVar3 < 3) {
          local_34 = 0;
          goto LAB_680769c2;
        }
        iVar9 = FUN_68068432(iVar8,param_1 + 0x270,auStack_450);
        if (iVar9 != 0) {
          return iVar9;
        }
        FUN_6806a50c(&local_34,auStack_44a,2);
        iVar7 = FUN_6806a338(iVar8,&local_34,0);
        bVar10 = iVar7 == 0;
        iVar9 = iVar7;
        do {
          if (!bVar10) {
            return iVar7;
          }
LAB_680769c2:
          uVar3 = FUN_6807f4ea();
          if (uVar3 < 3) {
            local_40[0] = 0;
          }
          else {
            iVar9 = FUN_68068432(iVar8,param_2 + 0x270,auStack_248);
            if (iVar9 != 0) {
              return iVar9;
            }
            FUN_6806a50c(local_40,auStack_242,2);
            iVar7 = FUN_6806a338(iVar8,local_40,0);
            iVar9 = 0;
            if (iVar7 != 0) {
              return iVar7;
            }
          }
          while (local_34 != 0) {
            if (local_40[0] == 0) {
              return iVar9;
            }
            if (iVar9 != 0) {
              return iVar9;
            }
            iVar9 = FUN_6807b880(&local_34);
            iVar7 = FUN_6807b880(local_40);
            if (iVar9 != iVar7) {
              return 0;
            }
            uVar4 = FUN_6807b880(&local_34);
            uVar5 = FUN_6807b7dc(&local_34,1);
            uVar6 = FUN_6807b7dc(local_40,1);
            iVar9 = FUN_6807f544(uVar6,uVar5,uVar4);
            if (iVar9 != 0) {
              return 0;
            }
            iVar9 = FUN_6806a338(iVar8,&local_34,0);
            if (iVar9 == 0) {
              iVar9 = FUN_6806a338(iVar8,local_40,0);
            }
          }
          if (local_40[0] == 0) {
            return iVar9;
          }
          param_2 = FUN_6807f4ea(param_1);
          iVar7 = FUN_6807b880(local_40);
          if (param_2 != iVar7) {
            return 0;
          }
          iVar7 = FUN_68068432(iVar8,param_1,auStack_450);
          bVar10 = iVar7 == 0;
        } while (!bVar10);
        uVar4 = FUN_6807b880(local_40);
        uVar5 = FUN_6807b7dc(local_40,1);
        iVar9 = FUN_6807f544(auStack_450,uVar5,uVar4);
        if (iVar9 != 0) {
          return 0;
        }
      }
      *param_3 = 1;
    }
    return 0;
  }
  if ((((param_1 == 0) || (*(int *)(param_1 + 0x22c) == 0)) || (param_2 == 0)) ||
     ((param_3 == (undefined4 *)0x0 || (iVar9 = *(int *)(param_2 + 0x22c), iVar9 == 0)))) {
    iVar9 = 10;
  }
  else {
    *param_3 = 0;
    if (((*(int *)(param_1 + 0x22c) == iVar9) && (iVar8 = *(int *)(param_2 + 0x234), iVar8 != 1)) &&
       (((cVar1 = *(char *)(iVar9 + 0x2d), cVar1 != '\x02' && (cVar1 != '\x03')) ||
        (iVar8 != *(int *)(iVar9 + 0x1c))))) {
      iVar7 = *(int *)(param_1 + 0x234);
      if (((iVar7 != 1) &&
          (((cVar1 != '\x02' && (cVar1 != '\x03')) || (iVar7 != *(int *)(iVar9 + 0x1c))))) &&
         (iVar7 != iVar8)) {
        iVar8 = FUN_68074da0(auStack_2a0,param_2,1);
        if (iVar8 != 0) {
          return iVar8;
        }
        if (local_6c == 1) {
          return 0;
        }
        if (((*(char *)(iVar9 + 0x2d) == '\x02') || (*(char *)(iVar9 + 0x2d) == '\x03')) &&
           (local_6c == *(int *)(iVar9 + 0x1c))) {
          return 0;
        }
        if (*(int *)(param_1 + 0x234) == local_6c) {
          *param_3 = 1;
          return 0;
        }
        local_32c = local_320;
        local_334 = 0;
        local_338 = 0;
        local_330 = 4;
        local_320[0] = local_6c;
        FUN_6807e1b6(local_32c,auStack_30,iVar9);
        iVar8 = FUN_6806cb30(auStack_328,1);
        if (iVar8 == 0) {
          iVar7 = 0;
          bVar10 = true;
          do {
                    /* "..         " */
            iVar2 = FUN_6807f4c6(auStack_2c4,s____68075220,0xb);
            if (iVar2 == 0) {
              iVar2 = CONCAT22(local_2b0,local_2aa);
              if (*(int *)(param_1 + 0x234) == iVar2) {
                bVar10 = false;
                *param_3 = 1;
              }
              else {
                if (iVar2 == 0) goto LAB_68075048;
                if (bVar10) {
                  local_2cc = (iVar2 + -2 << (uint)*(byte *)(iVar9 + 0x2f)) + *(int *)(iVar9 + 0x44)
                  ;
                  iVar8 = FUN_6806c8ce(auStack_328);
                  if (iVar8 != 0) goto LAB_68075048;
                }
              }
            }
            else {
              iVar8 = 7;
LAB_68075048:
              bVar10 = false;
            }
            iVar7 = iVar7 + 1;
            if (0x7f < iVar7) {
              iVar8 = 7;
              break;
            }
          } while (bVar10);
        }
        FUN_6807e12e(local_32c);
        return iVar8;
      }
      *param_3 = 1;
    }
    iVar9 = 0;
  }
  return iVar9;
}

