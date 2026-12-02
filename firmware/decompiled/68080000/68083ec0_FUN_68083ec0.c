// FUN_68083ec0 @ 0x68083ec0 (666 bytes)

void FUN_68083ec0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_2c;
  undefined2 local_28;
  
  iVar1 = prm_get(&DAT_82e009d0,0xa5,(int)*(short *)(param_1 + 0x484));
  iVar2 = FUN_68095910(&DAT_82e009d0,*(undefined4 *)(param_1 + 0x484));
  if (iVar1 < iVar2) {
    iVar2 = FUN_6805f578(param_1,0);
    if (iVar2 != *(int *)(param_1 + 0x424)) {
      *(int *)(param_1 + 0x424) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,1);
    if (iVar2 != *(int *)(param_1 + 0x428)) {
      *(int *)(param_1 + 0x428) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,2);
    if (iVar2 != *(int *)(param_1 + 0x42c)) {
      *(int *)(param_1 + 0x42c) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,3);
    if (iVar2 != *(int *)(param_1 + 0x430)) {
      *(int *)(param_1 + 0x430) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,4);
    if (iVar2 != *(int *)(param_1 + 0x434)) {
      *(int *)(param_1 + 0x434) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,5);
    if (iVar2 != *(int *)(param_1 + 0x438)) {
      *(int *)(param_1 + 0x438) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,6);
    if (iVar2 != *(int *)(param_1 + 0x43c)) {
      *(int *)(param_1 + 0x43c) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,7);
    if (iVar2 != *(int *)(param_1 + 0x440)) {
      *(int *)(param_1 + 0x440) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,8);
    if (iVar2 != *(int *)(param_1 + 0x444)) {
      *(int *)(param_1 + 0x444) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,9);
    if (iVar2 != *(int *)(param_1 + 0x448)) {
      *(int *)(param_1 + 0x448) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,10);
    if (iVar2 != *(int *)(param_1 + 0x44c)) {
      *(int *)(param_1 + 0x44c) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,0xb);
    if (iVar2 != *(int *)(param_1 + 0x450)) {
      *(int *)(param_1 + 0x450) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,0xc);
    if (iVar2 != *(int *)(param_1 + 0x454)) {
      *(int *)(param_1 + 0x454) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,0xd);
    if (iVar2 != *(int *)(param_1 + 0x458)) {
      *(int *)(param_1 + 0x458) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,0xe);
    if (iVar2 != *(int *)(param_1 + 0x45c)) {
      *(int *)(param_1 + 0x45c) = iVar2;
    }
    iVar2 = FUN_6805f578(param_1,0xf);
    iVar6 = param_1 + iVar1 * 4;
    if (iVar2 != *(int *)(param_1 + 0x460)) {
      *(int *)(param_1 + 0x460) = iVar2;
    }
    if ((-1 < *(int *)(iVar6 + 0x424)) && (iVar2 = FUN_6805f578(param_1,iVar1), iVar2 != -1)) {
      uVar3 = *(int *)(param_1 + 0x3f8) + *(int *)(param_1 + 0x4d8) * -0x80;
      iVar2 = 0;
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      do {
        iVar5 = FUN_6805f578(param_1,iVar2);
        if (((*(int *)(param_1 + 0x474) == 2) && (iVar2 == 0)) && (*(int *)(param_1 + 0x478) == 1))
        {
          local_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
          local_2c = 0x670002;
          iVar5 = FUN_6809f890(0x82e02518,&local_2c);
        }
        uVar4 = iVar5 + *(int *)(param_1 + 0x4d8) * -0x3f;
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        if ((int)uVar3 < (int)uVar4) {
          uVar4 = uVar3;
        }
        *(uint *)(param_1 + 0x504 + iVar2 * 4) = uVar4;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x10);
      if (param_3 != 0) {
        *(undefined4 *)(param_1 + 0x550) = 2;
        iVar2 = *(int *)(iVar6 + 0x504);
        if (*(int *)(param_1 + 0x4e4) != iVar2) {
          uVar3 = *(uint *)(param_1 + 0x548);
          if (9 < (int)uVar3) {
            uVar3 = 10;
          }
          *(undefined4 *)(param_1 + 0x550) = 2;
          *(int *)(param_1 + 0x4e4) = iVar2;
          uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
          *(uint *)(param_1 + 0x548) = uVar3;
          prm_set(&DAT_82e009d0,0x88,uVar3,0xffffffff);
          *(undefined4 *)(param_1 + 0x558) = 0;
          *(undefined4 *)(param_1 + 0x55c) = 0;
          FUN_6805e038(param_1);
          FUN_68095ad8(param_1);
        }
        if (param_2 != 0) {
          (**(code **)(*(int *)(param_1 + 0xa0) + 0xc))((int *)(param_1 + 0xa0),iVar1);
        }
      }
    }
  }
  return;
}

