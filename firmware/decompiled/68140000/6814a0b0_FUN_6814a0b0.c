// FUN_6814a0b0 @ 0x6814a0b0 (56 bytes)

undefined4 FUN_6814a0b0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iStack_228;
  undefined4 uStack_224;
  int iStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  
  iVar7 = FUN_6813fde0();
  if (iVar7 == 0) {
    return 0;
  }
  FUN_68083b58(0x82e024f4);
  iVar7 = func_0x6813fe40(param_1,param_2);
  if (iVar7 == 0) {
    return 0;
  }
  FUN_68150898(0x82e2cd08);
  iVar7 = FUN_6813fda8(0x82e0e5f8);
  do {
    if (iVar7 == 0) {
      return 1;
    }
    uVar2 = FUN_6813ff20(0x82e0e5f8,iVar7);
    switch(uVar2) {
    case 0:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      uVar3 = FUN_680562e0(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      uVar2 = FUN_68006400(&iStack_228,uVar3);
LAB_68149c82:
      uVar6 = thunk_FUN_67ffa50c();
      goto LAB_68149c8e;
    case 1:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      uVar3 = FUN_680562e0(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      uVar2 = FUN_680a4720(&iStack_228,uVar3);
      uVar6 = uVar2;
LAB_68149c8e:
      FUN_6805a550(0x82e0e5f8,uVar2,uVar6);
      iRam82e0e714 = 0;
      goto switchD_68149a92_default;
    case 2:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      uVar3 = FUN_680562e0(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      iVar7 = FUN_6809f780(&iStack_228,uVar3);
      break;
    case 3:
      FUN_680562e0(0x82e0e5f8,iVar7);
      iVar7 = FUN_680a4698();
      break;
    case 4:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      FUN_6813fe68(0x82e0e5f8,iVar7);
      FUN_6814a1a8(0x82e0e5f8,uVar2,uVar6,0);
      goto switchD_68149a92_default;
    case 5:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      FUN_68149908(0x82e0e5f8,uVar2,uVar6);
      goto switchD_68149a92_default;
    case 6:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056a10(0x82e0e5f8,iVar7);
      iVar5 = FUN_68056e80(0x82e0e5f8,iVar7);
      iVar4 = FUN_6813fe60(0x82e0e5f8,iVar7);
      FUN_6813fe68(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(iRam82e0e714 + -0x7f3b8f00,uVar6,iVar5);
      iRam82e0e714 = iRam82e0e714 + iVar5;
      if (iVar4 != 0) {
        uVar2 = FUN_680a3478(uVar2,0x80c47100);
        goto LAB_68149c82;
      }
      goto switchD_68149a92_default;
    case 7:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      iVar5 = FUN_68056e80(0x82e0e5f8,iVar7);
      uVar10 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
      cVar1 = *(char *)uVar10;
      if (cVar1 == '\0') {
        uVar10 = FUN_6809ffa8(uVar2);
        uVar8 = (uint)((ulonglong)uVar10 >> 0x20) ^ iVar5 >> 0x1f;
        if ((int)uVar10 != iVar5 || uVar8 != 0) goto LAB_68149ccc;
      }
      else {
LAB_68149ccc:
        iVar5 = FUN_680a4738(uVar2,uVar8,iVar5,iVar5 >> 0x1f,cVar1);
      }
      uVar2 = thunk_FUN_67ffa50c();
      FUN_6805a550(0x82e0e5f8,iVar5,uVar2);
      goto switchD_68149a92_default;
    case 8:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      uVar10 = FUN_68056a10(0x82e0e5f8,iVar7);
      lVar11 = FUN_68006130(uVar2,(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)uVar10,
                            ((undefined4 *)uVar10)[1],uVar6);
      iVar7 = (int)lVar11;
      if (lVar11 < 0) break;
      piVar9 = (int *)&uStack_120;
LAB_6814a066:
      uStack_120 = lVar11;
      FUN_6813fe70(0x82e0e5f8,0,piVar9,8,1,0);
      goto switchD_68149a92_default;
    case 9:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      iVar7 = thunk_FUN_67fd75c0(&iStack_228);
      break;
    case 10:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      iVar7 = FUN_680a4798(&iStack_228);
      break;
    case 0xb:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      iVar7 = thunk_FUN_67ffa5cc(&iStack_228);
      break;
    case 0xc:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      iVar7 = FUN_68056e80(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,iVar7);
      *(undefined1 *)(iVar7 + -0x7f3dbfd4) = 0;
      FUN_680569d0(0x80c2402c,&iStack_228);
      iVar7 = thunk_FUN_6809a84c(&iStack_228);
      break;
    case 0xd:
      FUN_680562e0(0x82e0e5f8,iVar7);
      iVar7 = thunk_FUN_6809a83c();
      break;
    case 0xe:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      FUN_6814a280(0x82e0e5f8,uVar2);
      goto switchD_68149a92_default;
    case 0xf:
      FUN_680562e0(0x82e0e5f8,iVar7);
      iVar7 = thunk_FUN_67ffa5bc();
      break;
    case 0x10:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      iVar7 = thunk_FUN_67ffa5f4(uVar2,uVar6);
      break;
    case 0x11:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      iVar5 = FUN_68008178(uVar2,&uStack_120);
      iVar7 = (int)uStack_120;
      if (iVar5 != 0) {
        uStack_120 = CONCAT44(uStack_120._4_4_,0xffffffff);
        iVar7 = -1;
      }
      break;
    case 0x12:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      iVar7 = FUN_68094728(&iStack_228,&uStack_120);
      if (iVar7 == 0) {
        iStack_128 = uStack_120._4_4_;
        uStack_124 = uStack_118;
        piVar9 = &iStack_128;
        lVar11 = uStack_120;
        goto LAB_6814a066;
      }
      break;
    case 0x13:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      iVar7 = FUN_68096bf0(uVar2,&uStack_120);
      if (iVar7 == 0) {
        iStack_228 = uStack_120._4_4_;
        uStack_224 = uStack_118;
        piVar9 = &iStack_228;
        lVar11 = uStack_120;
        goto LAB_6814a066;
      }
      break;
    case 0x14:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      uVar2 = FUN_68094b50(&iStack_228);
      FUN_6805a550(0x82e0e5f8,uVar2,0);
      goto switchD_68149a92_default;
    case 0x15:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      FUN_68056e80(0x82e0e5f8,iVar7);
      FUN_6809e540(&DAT_80591800);
      FUN_680963e0();
      thunk_EXT_FUN_0000408c(500);
      iVar7 = thunk_FUN_68094ba0(0x41,uVar2);
      if (-1 < iVar7) {
        thunk_FUN_67fd75c0(s_A__LIBRARY_802417d9);
      }
      uVar2 = 0;
      goto LAB_6814a04e;
    case 0x16:
      goto switchD_68149a92_default;
    case 0x17:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      FUN_680569d0(0x80c240f4,&uStack_120);
      iVar7 = thunk_FUN_67fd5b90(&iStack_228,&uStack_120);
      break;
    case 0x18:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      FUN_6813ff08(0x82e0e5f8);
      iVar7 = FUN_6809f8b8(&iStack_228);
      break;
    case 0x19:
      uVar2 = FUN_68056a10(0x82e0e5f8,iVar7);
      uVar6 = FUN_68056e80(0x82e0e5f8,iVar7);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar2,uVar6);
      FUN_680569d0(0x80c2402c,&iStack_228);
      FUN_6813ff08(0x82e0e5f8);
      iVar7 = thunk_FUN_68021fc0(&iStack_228);
      iVar7 = (int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x16)) >> 10;
      thunk_EXT_FUN_0000e668(0x802417e4,iVar7);
      break;
    case 0x1a:
      uVar2 = FUN_680562e0(0x82e0e5f8,iVar7);
      FUN_68056e80(0x82e0e5f8,iVar7);
      FUN_6814a0f0(0x82e0e5f8,uVar2);
    default:
      goto switchD_68149a92_default;
    }
    uVar2 = thunk_FUN_67ffa50c();
LAB_6814a04e:
    FUN_6805a550(0x82e0e5f8,iVar7,uVar2);
switchD_68149a92_default:
    iVar7 = FUN_6813fda8(0x82e0e5f8);
  } while( true );
}

