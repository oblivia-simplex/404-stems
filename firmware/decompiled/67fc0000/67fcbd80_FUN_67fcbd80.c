// FUN_67fcbd80 @ 0x67fcbd80 (620 bytes)

void FUN_67fcbd80(int param_1,int *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  uint uVar10;
  
  if (param_2[1] == 0) {
    uVar3 = *(uint *)(param_1 + 0x6c);
    uVar9 = 0x3523;
  }
  else {
    uVar9 = 0x3523;
    uVar6 = 0;
    do {
      uVar1 = *(undefined1 *)(*param_2 + uVar6);
      iVar8 = *(int *)(param_1 + 0x70);
      *(int *)(param_1 + 0x70) = iVar8 + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x68) + iVar8) = uVar1;
      uVar3 = *(uint *)(param_1 + 0x6c);
      if (uVar3 <= *(uint *)(param_1 + 0x70)) {
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x74)) {
        uVar9 = 0x3526;
        *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
        if (uVar3 <= *(uint *)(param_1 + 0x74)) {
          *(undefined4 *)(param_1 + 0x74) = 0;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_2[1]);
  }
  uVar6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = isIRQinterruptsEnabled();
  }
  uVar5 = (*(int *)(param_1 + 0x70) + uVar3) - *(int *)(param_1 + 0x74);
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  uVar5 = uVar5 - (uVar5 / uVar3) * uVar3;
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(*(int *)(param_1 + 0x18) + 0xc) != 0)) {
    if (*(uint *)(*(int *)(param_1 + 0x18) + 0x14) < *(uint *)(*(int *)(param_1 + 0x18) + 0x10)) {
      uVar3 = *(int *)(*(int *)(param_1 + 0x18) + 0x10) - *(int *)(*(int *)(param_1 + 0x18) + 0x14);
      if (uVar5 < uVar3) {
        uVar3 = uVar5;
      }
      if (uVar3 != 0) {
        uVar10 = uVar3 & 3;
        if (2 < uVar3 - 1) {
          uVar7 = uVar3 & 0xfffffffc;
          do {
            *(undefined1 *)
             (*(int *)(*(int *)(param_1 + 0x18) + 0xc) + *(int *)(*(int *)(param_1 + 0x18) + 0x14))
                 = *(undefined1 *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x74));
            uVar4 = *(uint *)(param_1 + 0x6c);
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
            *(int *)(*(int *)(param_1 + 0x18) + 0x14) =
                 *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 1;
            if (uVar4 <= *(uint *)(param_1 + 0x74)) {
              *(undefined4 *)(param_1 + 0x74) = 0;
            }
            *(undefined1 *)
             (*(int *)(*(int *)(param_1 + 0x18) + 0xc) + *(int *)(*(int *)(param_1 + 0x18) + 0x14))
                 = *(undefined1 *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x74));
            uVar4 = *(uint *)(param_1 + 0x6c);
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
            *(int *)(*(int *)(param_1 + 0x18) + 0x14) =
                 *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 1;
            if (uVar4 <= *(uint *)(param_1 + 0x74)) {
              *(undefined4 *)(param_1 + 0x74) = 0;
            }
            *(undefined1 *)
             (*(int *)(*(int *)(param_1 + 0x18) + 0xc) + *(int *)(*(int *)(param_1 + 0x18) + 0x14))
                 = *(undefined1 *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x74));
            uVar4 = *(uint *)(param_1 + 0x6c);
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
            *(int *)(*(int *)(param_1 + 0x18) + 0x14) =
                 *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 1;
            if (uVar4 <= *(uint *)(param_1 + 0x74)) {
              *(undefined4 *)(param_1 + 0x74) = 0;
            }
            *(undefined1 *)
             (*(int *)(*(int *)(param_1 + 0x18) + 0xc) + *(int *)(*(int *)(param_1 + 0x18) + 0x14))
                 = *(undefined1 *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x74));
            uVar4 = *(uint *)(param_1 + 0x6c);
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
            *(int *)(*(int *)(param_1 + 0x18) + 0x14) =
                 *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 1;
            if (uVar4 <= *(uint *)(param_1 + 0x74)) {
              *(undefined4 *)(param_1 + 0x74) = 0;
            }
            uVar7 = uVar7 - 4;
          } while (uVar7 != 0);
        }
        if (uVar10 != 0) {
          *(undefined1 *)
           (*(int *)(*(int *)(param_1 + 0x18) + 0xc) + *(int *)(*(int *)(param_1 + 0x18) + 0x14)) =
               *(undefined1 *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x74));
          uVar7 = *(uint *)(param_1 + 0x6c);
          *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
          *(int *)(*(int *)(param_1 + 0x18) + 0x14) = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 1;
          if (uVar7 <= *(uint *)(param_1 + 0x74)) {
            *(undefined4 *)(param_1 + 0x74) = 0;
          }
          if (uVar10 != 1) {
            *(undefined1 *)
             (*(int *)(*(int *)(param_1 + 0x18) + 0xc) + *(int *)(*(int *)(param_1 + 0x18) + 0x14))
                 = *(undefined1 *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x74));
            uVar7 = *(uint *)(param_1 + 0x6c);
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
            *(int *)(*(int *)(param_1 + 0x18) + 0x14) =
                 *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 1;
            if (uVar7 <= *(uint *)(param_1 + 0x74)) {
              *(undefined4 *)(param_1 + 0x74) = 0;
            }
            if (uVar10 != 2) {
              *(undefined1 *)
               (*(int *)(*(int *)(param_1 + 0x18) + 0xc) + *(int *)(*(int *)(param_1 + 0x18) + 0x14)
               ) = *(undefined1 *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x74));
              uVar10 = *(uint *)(param_1 + 0x6c);
              *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
              *(int *)(*(int *)(param_1 + 0x18) + 0x14) =
                   *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 1;
              if (uVar10 <= *(uint *)(param_1 + 0x74)) {
                *(undefined4 *)(param_1 + 0x74) = 0;
              }
            }
          }
        }
      }
      uVar5 = uVar5 - uVar3;
    }
    if (*(uint *)(*(int *)(param_1 + 0x18) + 0x10) <= *(uint *)(*(int *)(param_1 + 0x18) + 0x14)) {
      if (*(char *)(*(int *)(param_1 + 0x18) + 0x18) == '\0') {
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc) = 0;
      }
      else {
        *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x1a) = 0;
        FUN_67fce1b0(param_1);
      }
    }
  }
  if (uVar5 != 0) {
    *param_2 = 0;
    param_2[1] = uVar5;
    if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(*(int *)(param_1 + 0x18) + 0x20) != 0)) {
      (**(code **)(*(int *)(param_1 + 0x18) + 0x20))
                (*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x24),param_2,uVar9);
    }
  }
  if (((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x18) != 0)) &&
     (*(char *)(param_1 + 0x78) == '\x02')) {
    FUN_67fd08a0(param_1 + 0x20,0,*(int *)(param_1 + 0x6c) + ~uVar5);
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((uVar6 & 1) == 1);
  }
  return;
}

