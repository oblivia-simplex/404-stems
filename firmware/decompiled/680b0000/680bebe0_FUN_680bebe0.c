// FUN_680bebe0 @ 0x680bebe0 (640 bytes)

int FUN_680bebe0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  float fVar6;
  float fVar7;
  
  cVar1 = DAT_80591b5c;
  if (param_2 == 3) {
    iVar2 = FUN_6809f9e0(0x2a);
    if (cVar1 == '\0') {
      if (iVar2 != 0) {
        iVar2 = (int)((longlong)(param_3 * 0x66) * -0x7efdfbf7 +
                      ((ulonglong)(uint)(param_3 * 0x66) << 0x20) >> 0x20);
        param_3 = ((iVar2 >> 6) - (iVar2 >> 0x1f)) + 0xd;
      }
      return param_3;
    }
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = (int)((ulonglong)((longlong)(param_3 << 3) * -0x7efdfbf7) >> 0x20) + param_3 * 8;
    return (iVar2 >> 6) - (iVar2 >> 0x1f);
  }
  if (param_2 != 2) {
    if (param_2 == 1) {
      iVar2 = FUN_6809f9e0(0x2a);
      if (cVar1 == '\0') {
        uVar5 = param_3 * 100;
        if (iVar2 != 0) {
          uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar2 = prj_get_param(0x82e2cd08,0x76,uVar3);
          return ((int)uVar5 >> 7) + (iVar2 / 100) * 100;
        }
        iVar2 = (int)((longlong)(int)uVar5 * -0x7efdfbf7 + ((ulonglong)uVar5 << 0x20) >> 0x20);
        uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar4 = prj_get_param(0x82e2cd08,0x76,uVar3);
        return ((iVar2 >> 6) - (iVar2 >> 0x1f)) * 100 + iVar4 % 100 + 5000;
      }
      if (iVar2 == 0) {
        iVar2 = (int)((longlong)(param_3 * 3) * -0x7efdfbf7 +
                      ((ulonglong)(uint)(param_3 * 3) << 0x20) >> 0x20);
        return (iVar2 >> 6) - (iVar2 >> 0x1f);
      }
    }
    return 0;
  }
  if (DAT_80591b5c == '\0') {
    iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
    if (iVar2 == 0) {
      iVar2 = prm_get(&DAT_82e009d0,0x77,0xffffffff);
      iVar4 = FUN_6809f9e0(0x2a);
      if (iVar2 == 1) {
        if (iVar4 == 0) {
          iVar2 = (int)((longlong)(param_3 * 0x13) * -0x7efdfbf7 +
                        ((ulonglong)(uint)(param_3 * 0x13) << 0x20) >> 0x20);
          fVar7 = (float)VectorSignedToFloat(((iVar2 >> 6) - (iVar2 >> 0x1f)) + -0xc,
                                             (byte)(in_fpscr >> 0x16) & 3);
        }
        else {
          fVar6 = (float)VectorSignedToFloat(param_3 * 99,(byte)(in_fpscr >> 0x16) & 3);
          coprocessor_function2(10,8,0,in_cr0,in_cr0,in_cr1);
          coprocessor_function2(10,8,2,in_cr0,in_cr0,in_cr1);
          fVar7 = (float)VectorSignedToFloat(param_1[0x6a5],(byte)(in_fpscr >> 0x16) & 3);
          fVar7 = (fVar6 / fRam680bee6c + fRam680bee70) / fRam680bee78 + fVar7;
          coprocessor_function2(10,8,2,in_cr0,in_cr0,in_cr1);
          coprocessor_function2(10,8,0,in_cr0,in_cr0,in_cr1);
        }
        fVar7 = (float)thunk_EXT_FUN_0001ea28(fVar7 / 12.0);
        return (int)(fVar7 * fRam680bee68);
      }
      if (iVar4 != 0) {
        iVar2 = (int)((longlong)(param_3 * 200) * -0x7efdfbf7 +
                      ((ulonglong)(uint)(param_3 * 200) << 0x20) >> 0x20);
        return ((iVar2 >> 6) - (iVar2 >> 0x1f)) + -100;
      }
      iVar2 = (int)((ulonglong)((longlong)(param_3 * 0x18) * -0x7efdfbf7) >> 0x20) + param_3 * 0x18;
      return ((iVar2 >> 6) - (iVar2 >> 0x1f)) + -0xc;
    }
  }
  else {
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) {
      iVar2 = (int)((ulonglong)((longlong)(param_3 * 0xe) * -0x7efdfbf7) >> 0x20) + param_3 * 0xe;
      return ((iVar2 >> 6) - (iVar2 >> 0x1f)) + -7;
    }
  }
  return 0;
}

