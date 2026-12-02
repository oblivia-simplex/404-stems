// FUN_68141708 @ 0x68141708 (702 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68141708(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = prj_get_current(0x66,param_2[1] + *param_2 * 0x10);
  *(undefined4 *)(param_1 + 0x2220) = uVar1;
  thunk_EXT_FUN_0000f84a(param_2 + 7,0x40,0xff);
  iVar2 = param_2[3];
  *(undefined4 *)(param_1 + 0x2360) = 0xf00;
  *(char *)(param_1 + 0x2359) = (char)iVar2 + -1;
  *(undefined4 *)(param_1 + 0x235c) = 0;
  thunk_EXT_FUN_0000f89e(param_1 + 0x2244,0x40);
  *(undefined4 *)(param_1 + 0x22f8) = 0x7fff7fff;
  *(undefined4 *)(param_1 + 0x22fc) = 0x7fff7fff;
  *(undefined4 *)(param_1 + 0x2300) = 0x7fff7fff;
  *(undefined4 *)(param_1 + 0x2304) = 0x7fff7fff;
  *(undefined4 *)(param_1 + 0x2284) = 0x7fff;
  *(undefined4 *)(param_1 + 0x2288) = 0x7fff;
  *(undefined4 *)(param_1 + 0x228c) = 0x7fff;
  *(undefined4 *)(param_1 + 0x2290) = 0x7fff;
  *(undefined4 *)(param_1 + 0x2294) = 0x7fff;
  *(undefined4 *)(param_1 + 0x2298) = 0x7fff;
  *(undefined4 *)(param_1 + 0x229c) = 0x7fff;
  *(undefined4 *)(param_1 + 0x22a0) = 0x7fff;
  *(undefined4 *)(param_1 + 0x2308) = 0x7fff7fff;
  *(undefined4 *)(param_1 + 0x230c) = 0x7fff7fff;
  *(undefined4 *)(param_1 + 0x2310) = 0x7fff7fff;
  *(undefined4 *)(param_1 + 0x2314) = 0x7fff7fff;
  *(undefined4 *)(param_1 + 0x22a4) = 0x7fff;
  *(undefined4 *)(param_1 + 0x22a8) = 0x7fff;
  *(undefined4 *)(param_1 + 0x22ac) = 0x7fff;
  *(undefined4 *)(param_1 + 0x22b0) = 0x7fff;
  *(undefined4 *)(param_1 + 0x22b4) = 0x7fff;
  *(undefined4 *)(param_1 + 0x22b8) = 0x7fff;
  *(undefined4 *)(param_1 + 0x22bc) = 0x7fff;
  *(undefined4 *)(param_1 + 0x22c0) = 0x7fff;
  *(undefined1 *)(param_1 + 0x2358) = 0;
  *(undefined4 *)(param_1 + 0x2318) = 0;
  thunk_EXT_FUN_0000f84a(param_1 + 0x231c,0x3c,0xff);
  uVar5 = prj_get_current(0x65,param_2[1] + *param_2 * 0x10);
  *(int *)(&LAB_00002008 + param_1) = (int)uVar5;
  *(undefined2 *)(param_1 + 0x2364) = 1;
  *(undefined4 *)(param_1 + 0x272c) = 0;
  FUN_680a4618(&DAT_82e46610,(int)((ulonglong)uVar5 >> 0x20),0,0);
  iVar2 = FUN_681414f8(param_1,param_2);
  while (iVar2 == 1) {
    iVar3 = *(int *)(param_1 + 0x272c) + 1;
    *(int *)(param_1 + 0x272c) = iVar3;
    iVar2 = (int)((longlong)(int)*(uint *)(param_1 + 0x2220) * -0x77777777 +
                  ((ulonglong)*(uint *)(param_1 + 0x2220) << 0x20) >> 0x20);
    iVar2 = (iVar3 * 100) / ((iVar2 >> 0xb) - (iVar2 >> 0x1f));
    FUN_680a4618(&DAT_82e46610,iVar3,iVar2,iVar2 >> 0x1f);
    iVar2 = FUN_681414f8(param_1,param_2);
  }
  if (-1 < _DAT_82f5c768) {
    FUN_680a4698();
    _DAT_82f5c768 = -1;
    _DAT_82f5c760 = 0xffffffff;
    _DAT_82f5c764 = 0xffffffff;
  }
  _DAT_82f5c780 = 0;
  _DAT_82f647a0 = 0;
  _DAT_82f647a4 = 0;
  _DAT_82f647a8 = 0;
  _DAT_82f6c7c0 = 0;
  _DAT_82f6c7c4 = 0;
  _DAT_82f6c7c8 = 0;
  _DAT_82f747e0 = 0;
  _DAT_82f5c784 = 0;
  _DAT_82f747e4 = 0;
  _DAT_82f747e8 = 0;
  _DAT_82f5c788 = 0;
  if (-1 < _DAT_82f7c808) {
    FUN_680a4698();
    _DAT_82f7c800 = 0xffffffff;
    _DAT_82f7c804 = 0xffffffff;
    _DAT_82f7c808 = -1;
  }
  _DAT_82f7c820 = 0;
  _DAT_82f84840 = 0;
  _DAT_82f7c824 = 0;
  _DAT_82f7c828 = 0;
  _DAT_82f84844 = 0;
  _DAT_82f84848 = 0;
  _DAT_82f8c860 = 0;
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  _DAT_82f94880 = 0;
  iVar2 = *(int *)(param_1 + 0x2220);
  _DAT_82f94884 = 0;
  _DAT_82f94888 = 0;
  if (*(int *)(param_1 + 0x231c) < iVar2) {
    iVar3 = *(int *)(param_1 + 0x2320);
    param_2[7] = *(int *)(param_1 + 0x231c);
    if (iVar3 < iVar2) {
      iVar4 = *(int *)(param_1 + 0x2324);
      param_2[8] = iVar3;
      if (iVar4 < iVar2) {
        iVar3 = *(int *)(param_1 + 9000);
        param_2[9] = iVar4;
        if (iVar3 < iVar2) {
          iVar4 = *(int *)(param_1 + 0x232c);
          param_2[10] = iVar3;
          if (iVar4 < iVar2) {
            iVar3 = *(int *)(param_1 + 0x2330);
            param_2[0xb] = iVar4;
            if (iVar3 < iVar2) {
              iVar4 = *(int *)(param_1 + 0x2334);
              param_2[0xc] = iVar3;
              if (iVar4 < iVar2) {
                iVar3 = *(int *)(param_1 + 0x2338);
                param_2[0xd] = iVar4;
                if (iVar3 < iVar2) {
                  iVar4 = *(int *)(param_1 + 0x233c);
                  param_2[0xe] = iVar3;
                  if (iVar4 < iVar2) {
                    iVar3 = *(int *)(param_1 + 0x2340);
                    param_2[0xf] = iVar4;
                    if (iVar3 < iVar2) {
                      iVar4 = *(int *)(param_1 + 0x2344);
                      param_2[0x10] = iVar3;
                      if (iVar4 < iVar2) {
                        iVar3 = *(int *)(param_1 + 0x2348);
                        param_2[0x11] = iVar4;
                        if (iVar3 < iVar2) {
                          iVar4 = *(int *)(param_1 + 0x234c);
                          param_2[0x12] = iVar3;
                          if (iVar4 < iVar2) {
                            iVar3 = *(int *)(param_1 + 0x2350);
                            param_2[0x13] = iVar4;
                            if (iVar3 < iVar2) {
                              iVar4 = *(int *)(param_1 + 0x2354);
                              param_2[0x14] = iVar3;
                              if (iVar4 < iVar2) {
                                iVar3 = *(int *)(param_1 + 0x2358);
                                param_2[0x15] = iVar4;
                                if (iVar3 < iVar2) {
                                  param_2[0x16] = iVar3;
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
  *(undefined2 *)(param_1 + 0x2364) = 0;
  return 1;
}

