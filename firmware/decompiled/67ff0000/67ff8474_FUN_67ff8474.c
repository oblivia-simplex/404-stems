// FUN_67ff8474 @ 0x67ff8474 (304 bytes)

int FUN_67ff8474(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_44 [5];
  int local_30;
  undefined1 auStack_2c [12];
  
  local_44[0] = 0;
  local_44[1] = 0;
  if ((int)((uint)*(ushort *)(param_1 + 0xaa088) << 0x12) < 0) {
    local_44[0] = FUN_680781a8(param_1,0xffffffff,local_44 + 4);
    if (local_44[0] == 0) {
      uVar1 = FUN_6807f41c(param_2);
      if (uVar1 < 0xc) {
        FUN_6807f378(auStack_2c,param_2,uVar1);
        FUN_6807f3a2(auStack_2c + uVar1,0x20,0xb - uVar1);
        if (*(char *)(param_1 + 0x2d) == '\x02') {
          local_44[2] = 0;
          local_44[3] = *(uint *)(param_1 + 0x24);
          if (*(uint *)(param_1 + 0x24) == 0) {
            local_44[3] = 0xffffffff;
          }
          if ((local_44[3] != 0xffffffff) && (*(uint *)(param_1 + 4) <= (uint)local_44[3])) {
            local_44[3] = 0xffffffff;
          }
        }
        else {
          local_44[2] = 0;
          local_44[3] = 0xffffffff;
        }
        local_44[2] = 0;
        uVar1 = 0;
        do {
          if (local_44[uVar1 + 2] != -1) {
            iVar2 = FUN_67ff8420(param_1,*(undefined4 *)(local_44[4] + 8),local_44[uVar1 + 2],1,
                                 local_44 + 5);
            local_44[uVar1] = iVar2;
            if (iVar2 == 0) {
              if (local_30 == 1) {
                if (*(char *)(param_1 + 0x2d) == '\x02') {
                  iVar2 = *(int *)(local_44[4] + 8) + 0x47;
                }
                else {
                  iVar2 = *(int *)(local_44[4] + 8) + 0x2b;
                }
                uVar3 = FUN_68068a4a(auStack_2c,0xb,iVar2);
                iVar2 = FUN_67ff8144(param_1,uVar3);
                local_44[uVar1] = iVar2;
                if (iVar2 == 0) {
                  iVar2 = FUN_67ff83ca(param_1,*(undefined4 *)(local_44[4] + 8),local_44[uVar1 + 2],
                                       1,local_44 + 5);
                  local_44[uVar1] = iVar2;
                  if ((iVar2 == 0) && (local_30 != 1)) goto LAB_67ff857e;
                }
              }
              else {
LAB_67ff857e:
                local_44[uVar1] = 0x11;
              }
            }
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < 2);
        if ((local_44[3] != 0xffffffff) && ((local_44[0] == 0 || (local_44[1] == 0)))) {
          local_44[0] = 0;
        }
      }
      else {
        local_44[0] = 10;
      }
      FUN_680781e0(param_1,local_44[4]);
    }
  }
  return local_44[0];
}

