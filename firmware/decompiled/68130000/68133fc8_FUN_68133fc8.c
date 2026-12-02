// FUN_68133fc8 @ 0x68133fc8 (806 bytes)

void FUN_68133fc8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  undefined1 auStack_140 [120];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined4 uStack_98;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined3 uStack_50;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar1 = (undefined4 *)(param_1 + 0x84);
  uStack_34 = *(undefined4 *)(param_1 + 4);
  iStack_30 = *(int *)(param_1 + 8);
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  uStack_28 = *(undefined4 *)(param_1 + 0x10);
  FUN_6809dad8(*puVar1,0x100000f,0x1000000);
  FUN_68094040(*puVar1,&uStack_34);
  FUN_6809dad8(*puVar1,0x1000000,0x100000f);
  iVar6 = 8;
  FUN_68088750(*puVar1,0,0,0x80,8);
  FUN_6809db98(*puVar1,0x1d);
                    /* "C2:MARK" */
  FUN_6809aa60(*puVar1,0x46,2,s_C2_MARK_681342f4);
  uStack_54 = 0x455441;
  uStack_58 = 0x473a3343;
  FUN_6809aa60(*puVar1,0x6b,2,&uStack_58);
  uStack_c8 = 0x55;
  uStack_c4 = 0x37;
  uStack_c0 = 0x80;
  uStack_bc = 0x3d;
  FUN_6809dad8(*puVar1,0x1000000,0x100000f);
  FUN_68094040(*puVar1,&uStack_c8);
  uStack_50 = 0x504f;
  uStack_54 = 0x48433a52;
  uStack_58 = 0x45544e45;
  FUN_6809db98(*puVar1,0x1d);
  FUN_6809dba0(*puVar1,(int)(short)((short)uStack_c8 + -5),(int)(short)((short)uStack_c4 + 1),
               &uStack_58);
  uStack_c0 = 0x2b;
  uStack_bc = 0x3d;
  uStack_c8 = 0;
  uStack_c4 = 0x37;
  FUN_68094040(*puVar1,&uStack_c8);
  uStack_70 = 0x4b;
  uStack_74 = 0x4341423a;
  uStack_78 = 0x54495845;
  FUN_68094078(*puVar1,0x28,(int)(short)((short)uStack_c4 + 1),&uStack_78);
  FUN_6809dad8(*puVar1,0x100000f,0x1000000);
                    /* "[PAD] to Assign MARK" */
  FUN_6809dba0(*puVar1,3,0xc,s__PAD__to_Assign_MARK_681342fc);
  iVar2 = FUN_6809f9e0(0x2a);
  if (iVar2 == 0) {
    iVar2 = prm_get(&DAT_82e009d0,0xaa,0xffffffff);
    uVar3 = FUN_6809eaa8((int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c)) >> 4);
                    /* "[MARK]:Auto Assign from " */
    pcVar5 = s__MARK__Auto_Assign_from_6813431c;
    iVar6 = iVar2 % 0x10 + 1;
                    /* "%s%s:%d" */
    pcVar4 = s__s_s__d_68134314;
  }
  else {
    prm_get(&DAT_82e009d0,0xa8,0xffffffff);
    uVar3 = FUN_6809eaa8();
                    /* "%s%s" */
    pcVar4 = s__s_s_68134338;
                    /* "[MARK]:Auto Assign from BANK:" */
    pcVar5 = s__MARK__Auto_Assign_from_BANK__68134340;
  }
  thunk_EXT_FUN_0000e680(auStack_140,pcVar4,pcVar5,uVar3,iVar6);
  FUN_6809dba0(*puVar1,3,0x15,auStack_140);
  uStack_b8 = 0x45544147;
  uStack_b4 = 0;
  FUN_6809dad8(*puVar1,0x100000f,0x1000000);
  FUN_6809dba0(*puVar1,0x54,(int)(short)((short)iStack_30 + 0x2d),&uStack_b8);
  iVar2 = prm_get(&DAT_82e009d0,0xac,0xffffffff);
  if (iVar2 == 0) {
    uStack_98 = 0x46464f;
  }
  else {
    uStack_98 = (uint)uStack_98._3_1_ << 0x18;
    uStack_98 = CONCAT22(uStack_98._2_2_,0x4e4f);
  }
  FUN_6809dba0(*puVar1,0x68,(int)(short)((short)iStack_30 + 0x2d),&uStack_98);
  uStack_150 = 6;
  iStack_14c = iStack_30 + 0x20;
  iStack_148 = 0x4a;
  iStack_144 = iStack_30 + 0x2a;
  FUN_6809db98(*puVar1,0);
  FUN_6809dad8(*puVar1,0x1000000,0x100000f);
  FUN_68094040(*puVar1,&uStack_150);
  iVar2 = prm_get(&DAT_82e009d0,0xa7,0xffffffff);
  uVar3 = FUN_68096eb8(&DAT_82e009d0);
                    /* "MARK %d/%d" */
  thunk_EXT_FUN_0000e680(&uStack_58,s_MARK__d__d_68134360,iVar2 + 1,uVar3);
  FUN_6809dba0(*puVar1,(int)(short)((short)uStack_150 + 6),(int)(short)((short)iStack_14c + 2),
               &uStack_58);
  iStack_160 = iStack_148;
  iStack_15c = iStack_14c;
  iStack_158 = 0x7a;
  iStack_154 = iStack_144;
  FUN_6809dad8(*puVar1,0x100000f,0x1000000);
  FUN_68094040(*puVar1,&iStack_160);
  FUN_68094008(*puVar1,&iStack_160);
  iVar2 = prm_get(&DAT_82e009d0,0xa6,(int)(short)iVar2);
  if (iVar2 == -1) {
    uStack_98 = 0x2d2d2d;
  }
  else {
    FUN_680963c8(iVar2,&uStack_164,&iStack_168);
    uVar3 = FUN_6809eaa8(uStack_164);
                    /* "%s-%d" */
    thunk_EXT_FUN_0000e680(&uStack_98,s__s__d_6813436c,uVar3,iStack_168 + 1);
  }
  FUN_6809aa60(*puVar1,((iStack_158 + iStack_160) - (iStack_158 + iStack_160 >> 0x1f)) * 0x8000 >>
                       0x10,(int)(short)((short)iStack_15c + 2),&uStack_98);
  return;
}

