// FUN_680399a0 @ 0x680399a0 (230 bytes)

void FUN_680399a0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    if (*(char *)((int)param_1 + 0x36) == '\0') {
      uVar5 = param_2 - param_1[0x1f];
      uVar3 = param_1[0x20] - param_3;
      if ((int)uVar5 < 0) {
        uVar5 = -uVar5;
      }
      if ((int)uVar3 < 0) {
        uVar3 = -uVar3;
      }
      bVar8 = 3 < uVar5;
      if (uVar5 < 5) {
        bVar8 = 4 < uVar3;
      }
      if (bVar8) {
        *(undefined1 *)((int)param_1 + 0x36) = 1;
        param_1[0x1f] = param_2;
        param_1[0x20] = param_3;
        return;
      }
    }
    else {
      if ((char)param_1[0x1a] == '\0') {
        piVar1 = param_1 + 0x1c;
        iVar6 = (param_1[0x20] - param_3) + (param_2 - param_1[0x1f]);
        if ((short)*piVar1 < 0) {
          iVar7 = param_1[0x16];
          iVar6 = iVar7 + iVar6;
          *(undefined1 *)((int)param_1 + 0x39) = 0;
          iVar4 = param_1[0x17];
          if ((param_1[0x17] <= iVar6) && (iVar4 = iVar6, param_1[0x18] < iVar6)) {
            iVar4 = param_1[0x18];
          }
          if (-1 < *(short *)((int)param_1 + 0x72)) {
            FUN_6815bdc8(param_1[0x1b],piVar1);
            iVar4 = FUN_6815bdb8(param_1[0x1b],piVar1);
          }
          param_1[0x16] = iVar4;
          (**(code **)(*param_1 + 0x68))(param_1,iVar4);
          if (param_1[0x16] != iVar7) {
            *(undefined1 *)((int)param_1 + 0x39) = 1;
            (**(code **)(*param_1 + 0x84))(param_1);
          }
        }
        else {
          uVar2 = FUN_6809f9e0(0x2a);
          FUN_6808c5b8(0x82e02518,piVar1,iVar6,uVar2);
        }
      }
      param_1[0x1f] = param_2;
      param_1[0x20] = param_3;
    }
  }
  return;
}

