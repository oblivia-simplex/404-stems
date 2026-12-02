// FUN_67fe1428 @ 0x67fe1428 (1606 bytes)

void FUN_67fe1428(int *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_3c [32];
  
  if (param_2 < 0x83) {
    if (param_2 == 0x2c) {
      iVar6 = (**(code **)(*param_1 + 8))(param_1,0x2c,0);
      if (iVar6 != 0) {
                    /* "-./0" */
        uVar1 = *(undefined1 *)(iVar6 + -0x7fdd2551);
        uVar3 = (**(code **)(*param_1 + 8))(param_1,uVar1,0);
        uVar4 = (**(code **)(*param_1 + 8))(param_1,uVar1,1);
        FUN_680a3d30(0x82dfeed0,0x27c,uVar3,3);
        FUN_680a3d30(0x82dfeed0,0x27c,uVar4,4);
        return;
      }
    }
    else if (param_2 == 0x31) {
      iVar6 = 0;
      do {
        FUN_6809b400(0x82dfeed0,auStack_3c,0x27c,iVar6,0);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,0);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,1);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,2);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,3);
        iVar5 = (int)(short)iVar6;
        uVar1 = (**(code **)(*param_1 + 8))(param_1,0x31,iVar5);
        FUN_68058c78(0x82dfeed0,0x27f,uVar1,3);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x31,iVar5);
        FUN_68058c78(0x82dfeed0,0x280,(uVar2 & 0xffff) >> 8,3);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x31,iVar5);
        FUN_68058c78(0x82dfeed0,0x281,(uVar2 & 0xffffff) >> 0x10,3);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,4);
        uVar1 = (**(code **)(*param_1 + 8))(param_1,0x31,iVar5);
        FUN_68058c78(0x82dfeed0,0x27f,uVar1,4);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x31,iVar5);
        FUN_68058c78(0x82dfeed0,0x280,(uVar2 & 0xffff) >> 8,4);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x31,iVar5);
        FUN_68058c78(0x82dfeed0,0x281,(uVar2 & 0xffffff) >> 0x10,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x31);
    }
    else if (param_2 == 0x5a) {
      iVar6 = 0;
      do {
        FUN_6809b400(0x82dfeed0,auStack_3c,0x27c,iVar6,0);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,0);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,1);
        iVar5 = (int)(short)iVar6;
        uVar1 = (**(code **)(*param_1 + 8))(param_1,0x5a,iVar5);
        FUN_68058c78(0x82dfeed0,0x282,uVar1,1);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x5a,iVar5);
        FUN_68058c78(0x82dfeed0,0x283,(uVar2 & 0xffff) >> 8,1);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x5a,iVar5);
        FUN_68058c78(0x82dfeed0,0x284,(uVar2 & 0xffffff) >> 0x10,1);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,2);
        uVar1 = (**(code **)(*param_1 + 8))(param_1,0x5a,iVar5);
        FUN_68058c78(0x82dfeed0,0x282,uVar1,2);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x5a,iVar5);
        FUN_68058c78(0x82dfeed0,0x283,(uVar2 & 0xffff) >> 8,2);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x5a,iVar5);
        FUN_68058c78(0x82dfeed0,0x284,(uVar2 & 0xffffff) >> 0x10,2);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,3);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x31);
    }
  }
  else if (param_2 < 0x149) {
    if (param_2 == 0x83) {
      iVar6 = 0;
      do {
        FUN_6809b400(0x82dfeed0,auStack_3c,0x27c,iVar6,0);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,0);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,1);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,2);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,3);
        iVar5 = (int)(short)iVar6;
        uVar1 = (**(code **)(*param_1 + 8))(param_1,0x83,iVar5);
        FUN_68058c78(0x82dfeed0,0x282,uVar1,3);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x83,iVar5);
        FUN_68058c78(0x82dfeed0,0x283,(uVar2 & 0xffff) >> 8,3);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x83,iVar5);
        FUN_68058c78(0x82dfeed0,0x284,(uVar2 & 0xffffff) >> 0x10,3);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,4);
        uVar1 = (**(code **)(*param_1 + 8))(param_1,0x83,iVar5);
        FUN_68058c78(0x82dfeed0,0x282,uVar1,4);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x83,iVar5);
        FUN_68058c78(0x82dfeed0,0x283,(uVar2 & 0xffff) >> 8,4);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0x83,iVar5);
        FUN_68058c78(0x82dfeed0,0x284,(uVar2 & 0xffffff) >> 0x10,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x31);
    }
    else if (param_2 == 0xad) {
      iVar6 = 0;
      do {
        FUN_6809b400(0x82dfeed0,auStack_3c,0x27c,iVar6,0);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,0);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,1);
        iVar5 = (int)(short)iVar6;
        uVar1 = (**(code **)(*param_1 + 8))(param_1,0xad,iVar5);
        FUN_68058c78(0x82dfeed0,0x27f,uVar1,1);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0xad,iVar5);
        FUN_68058c78(0x82dfeed0,0x280,(uVar2 & 0xffff) >> 8,1);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0xad,iVar5);
        FUN_68058c78(0x82dfeed0,0x281,(uVar2 & 0xffffff) >> 0x10,1);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,2);
        uVar1 = (**(code **)(*param_1 + 8))(param_1,0xad,iVar5);
        FUN_68058c78(0x82dfeed0,0x27f,uVar1,2);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0xad,iVar5);
        FUN_68058c78(0x82dfeed0,0x280,(uVar2 & 0xffff) >> 8,2);
        uVar2 = (**(code **)(*param_1 + 8))(param_1,0xad,iVar5);
        FUN_68058c78(0x82dfeed0,0x281,(uVar2 & 0xffffff) >> 0x10,2);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,3);
        FUN_68058c78(0x82dfeed0,0x27c,iVar6,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x31);
    }
  }
  else if (param_2 == 0x149) {
    iVar6 = 0;
    do {
      FUN_6809b400(0x82dfeed0,auStack_3c,0x27c,iVar6,0);
      FUN_68058c78(0x82dfeed0,0x27c,iVar6,0);
      iVar5 = (int)(short)iVar6;
      uVar1 = (**(code **)(*param_1 + 8))(param_1,0x149,iVar5);
      FUN_68058c78(0x82dfeed0,0x27f,uVar1,0);
      uVar2 = (**(code **)(*param_1 + 8))(param_1,0x149,iVar5);
      FUN_68058c78(0x82dfeed0,0x280,(uVar2 & 0xffff) >> 8,0);
      uVar2 = (**(code **)(*param_1 + 8))(param_1,0x149,iVar5);
      FUN_68058c78(0x82dfeed0,0x281,(uVar2 & 0xffffff) >> 0x10,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x31);
  }
  else if (param_2 == 0x186) {
    iVar6 = 0;
    do {
      FUN_6809b400(0x82dfeed0,auStack_3c,0x27c,iVar6,0);
      FUN_68058c78(0x82dfeed0,0x27c,iVar6,0);
      iVar5 = (int)(short)iVar6;
      uVar1 = (**(code **)(*param_1 + 8))(param_1,0x186,iVar5);
      FUN_68058c78(0x82dfeed0,0x282,uVar1,0);
      uVar2 = (**(code **)(*param_1 + 8))(param_1,0x186,iVar5);
      FUN_68058c78(0x82dfeed0,0x283,(uVar2 & 0xffff) >> 8,0);
      uVar2 = (**(code **)(*param_1 + 8))(param_1,0x186,iVar5);
      FUN_68058c78(0x82dfeed0,0x284,(uVar2 & 0xffffff) >> 0x10,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x31);
  }
  return;
}

