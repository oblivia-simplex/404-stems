// FUN_68030ef8 @ 0x68030ef8 (758 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68030ef8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_54;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [4];
  
  if (*(int *)(param_1 + 0x18) < 1) {
    return;
  }
  if (_DAT_80591a14 == 0) {
    return;
  }
  local_24[0] = 0xe;
  local_24[1] = 0x2c;
  local_24[2] = 0x72;
  local_24[3] = 0x32;
  FUN_6809dad8(_DAT_80591a14,0x100000f,0x1000000);
  FUN_68094040(_DAT_80591a14,local_24);
  FUN_68094008(_DAT_80591a14,local_24);
  FUN_68093f38(local_24,0xffffffff,0xffffffff);
  local_24[2] = local_24[0] + *(int *)(param_1 + 0x18);
  FUN_6809dad8(_DAT_80591a14,0x1000000,0x100000f);
  FUN_68094040(_DAT_80591a14,local_24);
  FUN_6809dad8(_DAT_80591a14,0x100000f,0x1000000);
  local_34 = local_24[0] + -5;
  local_30 = 0x33;
  local_28 = 0x39;
  local_2c = 0x78;
  FUN_68094040(_DAT_80591a14,&local_34);
  FUN_6809db98(_DAT_80591a14,0x1d);
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)puVar1 = 0;
  iVar2 = FUN_680869a0(&DAT_82e46610);
  if ((iVar2 != 0) && (pcVar3 = (char *)FUN_680869a0(&DAT_82e46610), *pcVar3 != '\0')) {
    uVar4 = FUN_680869a0(&DAT_82e46610);
    thunk_EXT_FUN_0000f4a8(puVar1,uVar4);
  }
  uVar5 = thunk_EXT_FUN_0000f562(puVar1);
  if (0x19 < uVar5) {
    *(undefined1 *)(param_1 + 0x45) = 0;
  }
  thunk_EXT_FUN_0000f4a8(&local_54,puVar1);
  iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
  puVar6 = &local_54;
  if (100 < iVar2) {
    local_3c = 0;
    iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
    if (100 < iVar2) {
      local_3d = 0;
      iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
      if (100 < iVar2) {
        local_3e = 0;
        iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
        if (100 < iVar2) {
          local_3f = 0;
          iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
          if (100 < iVar2) {
            local_40 = 0;
            iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
            if (100 < iVar2) {
              local_41 = 0;
              iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
              if (100 < iVar2) {
                local_42 = 0;
                iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                if (100 < iVar2) {
                  local_43 = 0;
                  iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                  if (100 < iVar2) {
                    local_44 = 0;
                    iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                    if (100 < iVar2) {
                      local_45 = 0;
                      iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                      if (100 < iVar2) {
                        local_46 = 0;
                        iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                        if (100 < iVar2) {
                          local_47 = 0;
                          iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                          if (100 < iVar2) {
                            local_48 = 0;
                            iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                            if (100 < iVar2) {
                              local_49 = 0;
                              iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                              if (100 < iVar2) {
                                local_4a = 0;
                                iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                if (100 < iVar2) {
                                  local_4b = 0;
                                  iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                  if (100 < iVar2) {
                                    local_4c = 0;
                                    iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                    if (100 < iVar2) {
                                      local_4d = 0;
                                      iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                      if (100 < iVar2) {
                                        local_4e = 0;
                                        iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                        if (100 < iVar2) {
                                          local_4f = 0;
                                          iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                          if (100 < iVar2) {
                                            local_50 = 0;
                                            iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                            if (100 < iVar2) {
                                              local_54._3_1_ = 0;
                                              iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                              if (100 < iVar2) {
                                                local_54._2_1_ = 0;
                                                iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                                if (100 < iVar2) {
                                                  local_54._1_1_ = 0;
                                                  iVar2 = FUN_6809a4b0(_DAT_80591a14,&local_54);
                                                  if (100 < iVar2) {
                                                    local_54._0_1_ = 0;
                                                    FUN_6809a4b0(_DAT_80591a14,&local_54);
                                                    puVar6 = puVar1;
                                                    goto LAB_680311da;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    puVar6 = &local_54;
    if (0x19 < uVar5) {
      iVar2 = thunk_EXT_FUN_0000f562(puVar6);
      *(undefined4 *)((int)puVar6 + iVar2) = 0x2e2e2e;
    }
  }
LAB_680311da:
  FUN_6809dba0(_DAT_80591a14,0xf,(int)(short)((short)local_30 + 1),puVar6);
  return;
}

