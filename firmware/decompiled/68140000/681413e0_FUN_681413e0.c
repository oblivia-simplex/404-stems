// FUN_681413e0 @ 0x681413e0 (236 bytes)

undefined4 FUN_681413e0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = prj_get_current(0x66,param_2[1] + *param_2 * 0x10);
  iVar2 = prj_get_current(0x6f,param_2[1] + *param_2 * 0x10);
  thunk_EXT_FUN_0000f84a(param_2 + 7,0x40,0xff);
  if ((uint)param_2[4] < 10) {
    iVar2 = *(int *)(param_2[4] * 4 + 0x681414cc) / iVar2;
    if ((iVar2 < iVar1) && (param_2[7] = iVar2, iVar2 * 2 < iVar1)) {
      param_2[8] = iVar2 << 1;
      if ((iVar2 * 3 < iVar1) && (param_2[9] = iVar2 * 3, iVar2 * 4 < iVar1)) {
        param_2[10] = iVar2 << 2;
        if (iVar2 * 5 < iVar1) {
          param_2[0xb] = iVar2 * 5;
          if (iVar2 * 6 < iVar1) {
            param_2[0xc] = iVar2 * 6;
            if ((iVar2 * 7 < iVar1) && (param_2[0xd] = iVar2 * 7, iVar2 * 8 < iVar1)) {
              param_2[0xe] = iVar2 << 3;
              if (iVar2 * 9 < iVar1) {
                param_2[0xf] = iVar2 * 9;
                if (iVar2 * 10 < iVar1) {
                  param_2[0x10] = iVar2 * 10;
                  if (iVar2 * 0xb < iVar1) {
                    param_2[0x11] = iVar2 * 0xb;
                    if (iVar2 * 0xc < iVar1) {
                      param_2[0x12] = iVar2 * 0xc;
                      if (iVar2 * 0xd < iVar1) {
                        param_2[0x13] = iVar2 * 0xd;
                        if (iVar2 * 0xe < iVar1) {
                          param_2[0x14] = iVar2 * 0xe;
                          if ((iVar2 * 0xf < iVar1) &&
                             (param_2[0x15] = iVar2 * 0xf, iVar2 * 0x10 < iVar1)) {
                            param_2[0x16] = iVar2 << 4;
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
    return 1;
  }
  return 0xffffffff;
}

