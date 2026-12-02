// FUN_680cd630 @ 0x680cd630 (534 bytes)

void FUN_680cd630(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_90;
  undefined2 uStack_8c;
  int iStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [32];
  uint uStack_48;
  undefined1 uStack_44;
  undefined2 uStack_43;
  undefined1 uStack_41;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_680899d8(param_1);
  if (iVar1 != 0) {
    return;
  }
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  iStack_24 = 0x32;
  uStack_20 = 0;
  iStack_1c = 0x50;
  uStack_18 = 6;
  FUN_68094040(param_1[0xd],&iStack_24);
  iVar1 = prm_get(&DAT_82e009d0,0x6b,0xffffffff);
  if (iVar1 == 0) {
    uStack_44 = 0x46;
    uStack_43 = 0x46;
    uStack_48 = 0x4f3a0000;
  }
  else {
    uStack_44 = 0x4f;
    uStack_43 = 0x504f;
    uStack_41 = 0;
    uStack_48 = 0x4c3a0000;
  }
  uStack_48 = uStack_48 | 0x3243;
  FUN_6809aa60(param_1[0xd],0x3f,2,&uStack_48);
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  iStack_24 = 0x3a;
  uStack_20 = 0x33;
  iStack_1c = 0x5e;
  uStack_18 = 0x40;
  FUN_68094040(param_1[0xd],&iStack_24);
  FUN_6809db98(param_1[0xd],0x1d);
  uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
  FUN_680963c8(uVar2,&uStack_6c,&iStack_70);
  uVar2 = FUN_6809eaa8(uStack_6c);
                    /* "%s-%d" */
  thunk_EXT_FUN_0000e680(auStack_68,s__s__d_680cd84c,uVar2,iStack_70 + 1);
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_6809db98(param_1[0xd],0x1d);
  FUN_6809dba0(param_1[0xd],(int)(short)iStack_24,(int)(short)((short)uStack_20 + 2),auStack_68);
  uVar3 = prm_get(&DAT_82e009d0,0x75,0xffffffff);
  param_1[0x69f] = uVar3;
  if ((uVar3 | 2) == 3) {
    if (param_1[0x69e] != 0) {
LAB_680cd760:
      uStack_90 = 0x535b0000;
      goto LAB_680cd784;
    }
  }
  else if (param_1[0x69e] == 0) goto LAB_680cd760;
  uStack_90 = 0x455b0000;
LAB_680cd784:
  uStack_8c = 0x5d;
  uStack_90 = uStack_90 | 0x3a4d;
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_6809db98(param_1[0xd],0x1d);
  FUN_6809dba0(param_1[0xd],(int)(short)((short)iStack_24 + 0x12),(int)(short)((short)uStack_20 + 2)
               ,&uStack_90);
  iStack_24 = 0x5f;
  uStack_20 = 0x33;
  iStack_1c = 0x80;
  uStack_18 = 0x3b;
  FUN_6809dad8(param_1[0xd],0,0xffffff);
  FUN_68094040(param_1[0xd],&iStack_24);
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 == 0) {
    uStack_44 = 0;
    uStack_48 = 0x554e454d;
  }
  else {
    uStack_44 = 0x52;
    uStack_43 = 0x54;
    uStack_48 = 0x45534e49;
  }
  FUN_6809db98(param_1[0xd],0x1d);
  FUN_6809aa60(param_1[0xd],
               ((iStack_1c + iStack_24) - (iStack_1c + iStack_24 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)((short)uStack_20 + 2),&uStack_48);
  FUN_680cd2c8(param_1);
  if ((int *)param_1[0x69c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x69c] + 0x60))();
  }
  if ((int *)param_1[0x69d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x69d] + 0x60))();
  }
  return;
}

