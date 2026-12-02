// FUN_680fea60 @ 0x680fea60 (1324 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680fea60(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_680a4698(*param_1);
  iStack_2c = FUN_680a4720(param_2,0,0);
  *param_1 = iStack_2c;
  if (iStack_2c < 0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x82c);
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[0x207] = 1;
  puVar1[0x208] = 0;
  param_1[1] = (int)puVar1;
  uStack_30 = uStack_30 & 0xffffff00;
  *puVar1 = 0x8022cd68;
  puVar1[1] = iStack_2c;
  puVar1[2] = 0;
  iStack_34 = 0;
  uStack_40 = 0x8022ccf8;
  puVar1[3] = 0;
  puVar1[4] = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iVar2 = FUN_68107898(&uStack_40);
  if (iVar2 != 0) {
    puVar1[2] = iStack_3c;
    puVar1[3] = iStack_38;
    puVar1[4] = iStack_34;
    thunk_EXT_FUN_0000f85a((int)puVar1 + 0x15,0x800);
    puVar1[0x209] = iStack_28;
    puVar1[0x206] = 2;
    iVar2 = param_1[3];
    puVar1[0x207] = 1;
    puVar1[0x20a] = iStack_24;
    *(undefined1 *)(param_1 + 4) = 0;
    if (iVar2 != 0) {
      FUN_68099550();
      thunk_FUN_680a8768();
      param_1[3] = 0;
    }
    puVar1 = (undefined4 *)FUN_6809e5d4(0x28);
    *(undefined1 *)(puVar1 + 1) = 0;
    *puVar1 = puVar1 + 1;
    *(undefined1 *)(puVar1 + 9) = 0;
    if (param_2 != 0) {
      uVar3 = thunk_EXT_FUN_0000f562(param_2);
      FUN_6809aee8(puVar1,0,_DAT_80217774,param_2,uVar3);
    }
    param_1[3] = (int)puVar1;
    *(undefined1 *)(param_1 + 4) = 1;
    return 1;
  }
  piVar4 = (int *)param_1[1];
  *(undefined1 *)(puVar1 + 5) = (undefined1)uStack_30;
  if ((char)piVar4[5] == '\0') goto LAB_680fef6e;
  (**(code **)(*piVar4 + 4))();
  puVar1 = (undefined4 *)FUN_6809e5d4(0x82c);
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[0x207] = 1;
  puVar1[0x208] = 0;
  param_1[1] = (int)puVar1;
  *puVar1 = 0x8022cc88;
  iStack_2c = *param_1;
  puVar1[1] = iStack_2c;
  puVar1[2] = 0;
  uStack_30 = uStack_30 & 0xffffff00;
  iStack_34 = 0;
  uStack_40 = 0x8022caf0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iVar2 = FUN_68107898(&uStack_40);
  if (iVar2 != 0) {
    puVar1[2] = iStack_3c;
    puVar1[3] = iStack_38;
    puVar1[4] = iStack_34;
    thunk_EXT_FUN_0000f85a((int)puVar1 + 0x15,0x800);
    puVar1[0x209] = iStack_28;
    iVar2 = param_1[3];
    puVar1[0x206] = 1;
    puVar1[0x207] = 1;
    puVar1[0x20a] = iStack_24;
    *(undefined1 *)(param_1 + 4) = 0;
    if (iVar2 != 0) {
      FUN_68099550();
      thunk_FUN_680a8768();
      param_1[3] = 0;
    }
    puVar1 = (undefined4 *)FUN_6809e5d4(0x28);
    *(undefined1 *)(puVar1 + 9) = 0;
    *(undefined1 *)(puVar1 + 1) = 0;
    *puVar1 = puVar1 + 1;
    if (param_2 != 0) {
      uVar3 = thunk_EXT_FUN_0000f562(param_2);
      FUN_6809aee8(puVar1,0,_DAT_80217774,param_2,uVar3);
    }
    param_1[3] = (int)puVar1;
    goto LAB_680fedf8;
  }
  piVar4 = (int *)param_1[1];
  *(undefined1 *)(puVar1 + 5) = (undefined1)uStack_30;
  if ((char)piVar4[5] == '\0') goto LAB_680fef6e;
  (**(code **)(*piVar4 + 4))();
  piVar5 = (int *)FUN_6809e5d4(0x82c);
  uStack_30 = uStack_30 & 0xffffff00;
  piVar5[0x207] = 1;
  *(undefined1 *)(piVar5 + 5) = 0;
  piVar5[0x208] = 0;
  *piVar5 = -0x7fdd32e4;
  iStack_2c = *param_1;
  piVar5[1] = iStack_2c;
  piVar5[2] = 0;
  piVar5[3] = 0;
  piVar5[4] = 0;
  iStack_34 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  param_1[1] = (int)piVar5;
  uStack_40 = 0x8022ccd4;
  iVar6 = FUN_681053c8(&uStack_40);
  iVar2 = iStack_3c;
  if (iVar6 == 0) {
    piVar4 = (int *)param_1[1];
    *(undefined1 *)(piVar5 + 5) = (undefined1)uStack_30;
    if ((char)piVar4[5] == '\0') goto LAB_680fef6e;
    (**(code **)(*piVar4 + 4))();
    piVar5 = (int *)FUN_6809e5d4(0x82c);
    uStack_30 = uStack_30 & 0xffffff00;
    piVar5[0x207] = 1;
    *(undefined1 *)(piVar5 + 5) = 0;
    piVar5[0x208] = 0;
    *piVar5 = -0x7fdd33c4;
    iStack_2c = *param_1;
    piVar5[1] = iStack_2c;
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    iStack_34 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    param_1[1] = (int)piVar5;
    uStack_40 = 0x8022ca38;
    iVar6 = FUN_681053c8(&uStack_40);
    iVar2 = iStack_3c;
    if (iVar6 != 0) {
      piVar5[2] = iStack_3c;
      piVar5[3] = iStack_38;
      piVar5[4] = iStack_34;
      thunk_EXT_FUN_0000f85a((int)piVar5 + 0x15,0x800);
      piVar5[0x209] = iStack_28;
      piVar5[0x20a] = iStack_24;
      if (iStack_24 == 0x18) {
        piVar5[2] = iVar2 + 2;
        (**(code **)(*piVar5 + 0x18))(piVar5);
      }
      iVar2 = 1;
      goto LAB_680feda0;
    }
    piVar4 = (int *)param_1[1];
    *(undefined1 *)(piVar5 + 5) = (undefined1)uStack_30;
    if ((char)piVar4[5] == '\0') goto LAB_680fef6e;
    (**(code **)(*piVar4 + 4))();
    puVar1 = (undefined4 *)FUN_6809e5d4(0x82c);
    *(undefined1 *)(puVar1 + 5) = 0;
    puVar1[0x208] = 0;
    *puVar1 = 0x8022c898;
    iVar2 = *param_1;
    puVar1[1] = iVar2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[0x207] = 1;
    param_1[1] = (int)puVar1;
    iVar2 = thunk_FUN_680c5bc0(0x80d4e708,iVar2,&uStack_40);
    if ((iVar2 == 0) || (iStack_38 != 2)) {
      piVar4 = (int *)param_1[1];
      *(undefined1 *)(puVar1 + 5) = 1;
      if ((char)piVar4[5] == '\0') {
LAB_680fef6e:
        (**(code **)(*piVar4 + 4))();
        param_1[1] = 0;
        FUN_680a4698(*param_1);
        *param_1 = -1;
        return 0;
      }
      (**(code **)(*piVar4 + 4))();
      puVar1 = (undefined4 *)FUN_6809e5d4(0x82c);
      *(undefined1 *)(puVar1 + 5) = 0;
      puVar1[0x208] = 0;
      *puVar1 = 0x8022c274;
      iVar2 = *param_1;
      puVar1[1] = iVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[0x207] = 1;
      param_1[1] = (int)puVar1;
      iVar2 = thunk_FUN_680c5bc0(0x80d4e708,iVar2,&uStack_40);
      if ((iVar2 == 0) || (iStack_38 != 1)) {
        piVar4 = (int *)param_1[1];
        *(undefined1 *)(puVar1 + 5) = 1;
        if ((char)piVar4[5] != '\0') {
          *(undefined1 *)(param_1 + 2) = 1;
        }
        goto LAB_680fef6e;
      }
      puVar1[2] = iStack_34;
      puVar1[3] = uStack_30 - iStack_34;
      puVar1[4] = 0;
      thunk_EXT_FUN_0000f85a((int)puVar1 + 0x15,0x800);
      puVar1[0x206] = 1;
      puVar1[0x207] = 1;
      puVar1[0x208] = 1;
      iVar2 = param_1[3];
      puVar1[0x209] = 48000;
      puVar1[0x20a] = 0x10;
      *(undefined1 *)(param_1 + 4) = 0;
    }
    else {
      puVar1[2] = iStack_34;
      puVar1[3] = uStack_30 - iStack_34;
      puVar1[4] = 0;
      thunk_EXT_FUN_0000f85a((int)puVar1 + 0x15,0x800);
      puVar1[0x209] = 48000;
      iVar2 = param_1[3];
      puVar1[0x206] = 2;
      puVar1[0x207] = 1;
      puVar1[0x208] = 1;
      puVar1[0x20a] = 0x10;
      *(undefined1 *)(param_1 + 4) = 0;
    }
  }
  else {
    piVar5[2] = iStack_3c;
    piVar5[3] = iStack_38;
    piVar5[4] = iStack_34;
    thunk_EXT_FUN_0000f85a((int)piVar5 + 0x15,0x800);
    piVar5[0x209] = iStack_28;
    piVar5[0x20a] = iStack_24;
    if (iStack_24 == 0x18) {
      piVar5[2] = iVar2 + 2;
      (**(code **)(*piVar5 + 0x18))(piVar5);
    }
    iVar2 = 2;
LAB_680feda0:
    piVar5[0x206] = iVar2;
    iVar2 = param_1[3];
    piVar5[0x207] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (iVar2 != 0) {
    FUN_68099550();
    thunk_FUN_680a8768();
    param_1[3] = 0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x28);
  *(undefined1 *)(puVar1 + 1) = 0;
  *puVar1 = puVar1 + 1;
  *(undefined1 *)(puVar1 + 9) = 0;
  if (param_2 != 0) {
    uVar3 = thunk_EXT_FUN_0000f562(param_2);
    FUN_6809aee8(puVar1,0,_DAT_80217774,param_2,uVar3);
  }
  param_1[3] = (int)puVar1;
LAB_680fedf8:
  *(undefined1 *)(param_1 + 4) = 1;
  return 1;
}

