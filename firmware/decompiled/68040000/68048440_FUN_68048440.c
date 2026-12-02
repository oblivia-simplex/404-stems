// FUN_68048440 @ 0x68048440 (622 bytes)

/* WARNING: Removing unreachable block (ram,0x680a8300) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68048440(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  double dVar6;
  undefined4 extraout_s1;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  if (param_2 == 3) {
    iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar2 == 6) {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        iVar2 = 0x97;
      }
      else {
        iVar2 = 0x9c;
      }
    }
    else {
      if (*(int *)(param_1 + 0x1acc) != 4) {
        return 0;
      }
      iVar2 = FUN_680a8190(&DAT_82dffc88,0x39,0);
      if (iVar2 == 1) {
        iVar2 = 0x3b;
      }
      else {
        iVar2 = FUN_680a8190(&DAT_82dffc88,0x39,0);
        if (iVar2 != 2) {
          return 0;
        }
        iVar2 = 0x3d;
      }
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 1) {
        return 0;
      }
      iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar2 == 6) {
        iVar2 = FUN_6809f9e0(0x2a);
        if (iVar2 == 0) {
          iVar2 = FUN_680a8190(&DAT_82dffc88,0x95,0);
          if (iVar2 == 0) {
            iVar2 = 0x9a;
          }
          else {
            iVar2 = 0x96;
          }
          goto code_r0x680a8190;
        }
        iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        if (_DAT_82e00a20 != 0) {
          return _DAT_82e00a60;
        }
      }
      else {
        sVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
        iVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0);
        if (iVar2 == -1) {
          if (_DAT_82e00a20 != 0) {
            return _DAT_82e00a60;
          }
          iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
          if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x68048656. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,10,0xffffffff);
            return iVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x680486b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,(int)(short)(sVar1 + 0x21),0xffffffff);
          return iVar2;
        }
        iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        if (_DAT_82e00a20 != 0) {
          return _DAT_82e00a60;
        }
      }
      iVar3 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x680484c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,10,0xffffffff);
        return iVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x68048672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                        (&DAT_82e009d0,
                         (int)(short)((short)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c) >> 4) + 0x21),
                         0xffffffff);
      return iVar2;
    }
    iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar2 == 6) {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        iVar2 = 0x99;
      }
      else {
        iVar2 = 0x4f;
      }
    }
    else {
      if (*(int *)(param_1 + 0x1acc) != 4) {
        return 0;
      }
      iVar2 = 0x3f;
    }
  }
code_r0x680a8190:
  switch(iVar2) {
  case 2:
    return (int)sRam82dffc9c;
  default:
    return 0;
  case 0x28:
    return (int)sRam82dffca0;
  case 0x29:
    return (int)sRam82dffca2;
  case 0x2a:
    return (int)sRam82dffca4;
  case 0x2b:
    return (int)sRam82dffca6;
  case 0x2c:
    return (int)sRam82dffca8;
  case 0x2d:
    iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x32,0);
    iVar5 = (int)sRam82dffcae;
    iVar2 = iVar5;
    if (0x3f < iVar5) {
      iVar2 = 0x40;
    }
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    if (iVar3 <= iVar2) {
      return iVar5;
    }
    sRam82dffcae = (short)iVar3;
    return (int)(short)iVar3;
  case 0x2e:
    return (int)sRam82dffcaa;
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x41:
  case 0x42:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
    iVar2 = FUN_68094710(iVar2 + -0x2f,0);
    return iVar2;
  case 0x40:
    iVar2 = FUN_68094710(0x11,0);
    return iVar2;
  case 0x43:
    iVar2 = FUN_68094710(0x13,0);
    iVar3 = FUN_68094710(0x14,0);
    return iVar3 - iVar2;
  case 0x4c:
    iVar2 = FUN_68094710(0x1d,0);
    return iVar2;
  case 0x77:
    return _DAT_82dffcbc;
  case 0x78:
    if (iRam82dffcc0 != 0) {
      if (_DAT_82dfff40 == -1) {
        return 2;
      }
      iVar2 = FUN_68094710(2,0);
      if (iVar2 == 0) {
        iVar2 = 3;
        if (_DAT_82dfff48 == 1) {
          iVar2 = 4;
        }
        return iVar2;
      }
      iVar3 = 1;
      iVar2 = FUN_68094710(2,1);
      if (iVar2 == 0) {
        iVar3 = 5;
      }
      return iVar3;
    }
    break;
  case 0x79:
    return _DAT_82dfff40;
  case 0x7a:
    return _DAT_82dfff44;
  case 0x7c:
    return _DAT_82dfff48;
  case 0x7d:
    return iRam82dfff4c;
  case 0x7e:
    return iRam82dfff50;
  case 0x7f:
    return iRam82dfff54;
  case 0x80:
    return iRam82dfff58;
  case 0x81:
    return iRam82dfff60;
  case 0x82:
    return iRam82dfff64;
  case 0x85:
    return iRam82dfff80;
  case 0x88:
    return iRam82dfff5c;
  case 0x89:
    return _DAT_82dfff68;
  case 0x8a:
    return iRam82dfff6c;
  case 0x8b:
    return iRam82dfff70;
  case 0x8c:
    return iRam82dfff74;
  case 0x8d:
    return iRam82e00488;
  case 0x8e:
    return iRam82e00204;
  case 0x8f:
    return iRam82e0071c;
  case 0x90:
    return iRam82e0048c;
  case 0x91:
    return _DAT_82e00714;
  case 0x92:
    return _DAT_82e00718;
  case 0x93:
    _DAT_82dfff7c = FUN_67fe4a20();
    return _DAT_82dfff7c;
  case 0x94:
    return iRam82dfff78;
  case 0x95:
    return _DAT_82e009a0;
  case 0x96:
    return _DAT_82e009a4;
  case 0x97:
    return _DAT_82e009a8;
  case 0x98:
    return _DAT_82e009ac;
  case 0x99:
    iVar2 = FUN_68094710(0x1e,0);
    if (_DAT_82e009ac == 1) {
      if (0x2e < iVar2) {
        iVar3 = FUN_6809e5c0(iVar2 + -0x2f);
        if (iVar3 != 0) {
          uStack_1c = 0x770002;
          uStack_18 = (undefined2)(iVar2 + -0x2f);
          iVar2 = FUN_6809f890(0x82e02518,&uStack_1c);
          uStack_1c = CONCAT22(0x6e,(undefined2)uStack_1c);
          iVar3 = FUN_6809f890(0x82e02518,&uStack_1c);
          uStack_1c = CONCAT22(0x76,(undefined2)uStack_1c);
          uVar4 = FUN_6809f890(0x82e02518,&uStack_1c);
          if (iVar2 == 0) {
            uStack_1c = CONCAT22(0x73,(undefined2)uStack_1c);
            iVar2 = FUN_6809f890(0x82e02518,&uStack_1c);
            return iVar2;
          }
          if (iVar3 == 0) {
            dVar6 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
            uVar4 = thunk_EXT_FUN_0001ef00(SUB84(dVar6 / DAT_680a86e0,0));
            coprocessor_function2(10,3,0,in_cr0,in_cr1,in_cr0);
            return (int)((double)CONCAT44(extraout_s1,uVar4) * 12.0);
          }
        }
      }
    }
    else if (0x2e < iVar2) {
      return iRam82e009b0;
    }
    break;
  case 0x9a:
    return iRam82e009b4;
  case 0x9b:
    return iRam82e009b8;
  case 0x9c:
    return _DAT_82e009bc;
  case 0x9d:
    return _DAT_82e009c0;
  case 0x9e:
    return _DAT_82e009c4;
  case 0x9f:
    return iRam82e009c8;
  case 0xa0:
    return iRam82e009cc;
  }
  return 0;
}

