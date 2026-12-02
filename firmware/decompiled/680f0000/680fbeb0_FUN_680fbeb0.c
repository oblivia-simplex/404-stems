// FUN_680fbeb0 @ 0x680fbeb0 (690 bytes)

void FUN_680fbeb0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_3c [4];
  int iStack_2c;
  short sStack_28;
  int iStack_24;
  
  puVar4 = (undefined4 *)(param_1 + 0x1b48);
  iVar1 = sys_get(&DAT_80591adc,0x2c,0xffffffff);
  iVar3 = param_1 + 0x9c;
  FUN_68082fe0(iVar3);
  *(undefined4 *)(param_1 + 0x1b48) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x1b4c) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1b50) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x1b54) = *(undefined4 *)(param_1 + 0x10);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),puVar4);
  if (*(int *)(param_1 + 0x1b7c) != 5) {
    if (*(int *)(param_1 + 0x1b7c) == 0) {
                    /* "G:/xpage/work1/pages/busfx_serial" */
                    /* "G:/xpage/work1/pages/busfx_serial_OFF" */
      pcVar2 = s_G__xpage_work1_pages_busfx_seria_80241660;
      if (iVar1 == 0) {
        pcVar2 = s_G__xpage_work1_pages_busfx_seria_680fbfd4;
      }
      (**(code **)(*(int *)(param_1 + 0x9c) + 0x13c))
                (iVar3,*puVar4,*(undefined4 *)(param_1 + 0x1b4c),pcVar2);
    }
    else {
                    /* "G:/xpage/work1/pages/busfx_serial" */
      (**(code **)(*(int *)(param_1 + 0x9c) + 0x13c))
                (iVar3,*puVar4,*(undefined4 *)(param_1 + 0x1b4c),
                 s_G__xpage_work1_pages_busfx_seria_80241660);
    }
    FUN_6809e730(&iStack_2c,0x18,10);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    iVar1 = sys_get(&DAT_80591adc,0x2c,0xffffffff);
    FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b28),
                 *(int *)(param_1 + 0x1b2c) + *(int *)(param_1 + 0x1b4c));
                    /* "BUS %d" */
    thunk_EXT_FUN_0000e680(auStack_3c,s_BUS__d_80241659,1);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)iStack_2c +
                             (short)((uint)((iStack_24 - iStack_2c) -
                                           (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                 (int)(short)(sStack_28 + 2),auStack_3c);
    FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b30),
                 *(int *)(param_1 + 0x1b34) + *(int *)(param_1 + 0x1b4c));
    thunk_EXT_FUN_0000e680(auStack_3c,s_BUS__d_80241659,2);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)iStack_2c +
                             (short)((uint)((iStack_24 - iStack_2c) -
                                           (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                 (int)(short)(sStack_28 + 2),auStack_3c);
    FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b38),
                 *(int *)(param_1 + 0x1b3c) + *(int *)(param_1 + 0x1b4c));
    if (iVar1 == 0) {
      auStack_3c[0] = 0x2d2d2d;
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                   (int)(short)((short)iStack_2c +
                               (short)((uint)((iStack_24 - iStack_2c) -
                                             (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                   (int)(short)(sStack_28 + 2),auStack_3c);
      FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b40),
                   *(int *)(param_1 + 0x1b44) + *(int *)(param_1 + 0x1b4c));
      auStack_3c[0] = 0x2d2d2d;
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                   (int)(short)((short)iStack_2c +
                               (short)((uint)((iStack_24 - iStack_2c) -
                                             (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                   (int)(short)(sStack_28 + 2),auStack_3c);
    }
    else {
                    /* "BUS %d" */
      thunk_EXT_FUN_0000e680(auStack_3c,s_BUS__d_80241659,3);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                   (int)(short)((short)iStack_2c +
                               (short)((uint)((iStack_24 - iStack_2c) -
                                             (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                   (int)(short)(sStack_28 + 2),auStack_3c);
      FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b40),
                   *(int *)(param_1 + 0x1b44) + *(int *)(param_1 + 0x1b4c));
      thunk_EXT_FUN_0000e680(auStack_3c,s_BUS__d_80241659,4);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                   (int)(short)((short)iStack_2c +
                               (short)((uint)((iStack_24 - iStack_2c) -
                                             (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                   (int)(short)(sStack_28 + 2),auStack_3c);
    }
    FUN_680fbd00(param_1,0);
    FUN_680fbd00(param_1,1);
    FUN_680fc000(param_1);
    return;
  }
                    /* "G:/xpage/work1/pages/busfx_2x2_OFF" */
                    /* "G:/xpage/work1/pages/busfx_2x2" */
  pcVar2 = s_G__xpage_work1_pages_busfx_2x2_680fbfb4;
  if (iVar1 == 0) {
    pcVar2 = s_G__xpage_work1_pages_busfx_2x2_O_680fbf90;
  }
  (**(code **)(*(int *)(param_1 + 0x9c) + 0x13c))
            (iVar3,*puVar4,*(undefined4 *)(param_1 + 0x1b4c),pcVar2);
  FUN_6809e730(&iStack_2c,0x18,10);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  iVar1 = sys_get(&DAT_80591adc,0x2c,0xffffffff);
  FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b08),
               *(int *)(param_1 + 0x1b0c) + *(int *)(param_1 + 0x1b4c));
  thunk_EXT_FUN_0000e680(auStack_3c,s_BUS__d_80241659,1);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               (int)(short)((short)iStack_2c +
                           (short)((uint)((iStack_24 - iStack_2c) - (iStack_24 - iStack_2c >> 0x1f))
                                  >> 1)),(int)(short)(sStack_28 + 2),auStack_3c);
  FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b10),
               *(int *)(param_1 + 0x1b14) + *(int *)(param_1 + 0x1b4c));
  thunk_EXT_FUN_0000e680(auStack_3c,s_BUS__d_80241659,2);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               (int)(short)((short)iStack_2c +
                           (short)((uint)((iStack_24 - iStack_2c) - (iStack_24 - iStack_2c >> 0x1f))
                                  >> 1)),(int)(short)(sStack_28 + 2),auStack_3c);
  FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b18),
               *(int *)(param_1 + 0x1b1c) + *(int *)(param_1 + 0x1b4c));
  if (iVar1 == 0) {
    auStack_3c[0] = 0x2d2d2d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)iStack_2c +
                             (short)((uint)((iStack_24 - iStack_2c) -
                                           (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                 (int)(short)(sStack_28 + 2),auStack_3c);
    FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b20),
                 *(int *)(param_1 + 0x1b24) + *(int *)(param_1 + 0x1b4c));
    auStack_3c[0] = 0x2d2d2d;
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)iStack_2c +
                             (short)((uint)((iStack_24 - iStack_2c) -
                                           (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                 (int)(short)(sStack_28 + 2),auStack_3c);
  }
  else {
    thunk_EXT_FUN_0000e680(auStack_3c,s_BUS__d_80241659,3);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)iStack_2c +
                             (short)((uint)((iStack_24 - iStack_2c) -
                                           (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                 (int)(short)(sStack_28 + 2),auStack_3c);
    FUN_6809e710(&iStack_2c,*(int *)(param_1 + 0x1b48) + *(int *)(param_1 + 0x1b20),
                 *(int *)(param_1 + 0x1b24) + *(int *)(param_1 + 0x1b4c));
    thunk_EXT_FUN_0000e680(auStack_3c,s_BUS__d_80241659,4);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)iStack_2c +
                             (short)((uint)((iStack_24 - iStack_2c) -
                                           (iStack_24 - iStack_2c >> 0x1f)) >> 1)),
                 (int)(short)(sStack_28 + 2),auStack_3c);
  }
  FUN_680fbd00(param_1,0);
  FUN_680fbd00(param_1,1);
  FUN_680fc000(param_1);
  return;
}

