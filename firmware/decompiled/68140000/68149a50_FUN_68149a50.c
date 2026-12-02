// FUN_68149a50 @ 0x68149a50 (1504 bytes)

undefined4 FUN_68149a50(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined8 uVar10;
  longlong lVar11;
  int local_228;
  undefined4 local_224;
  int local_128;
  undefined4 local_124;
  undefined8 local_120;
  undefined4 local_118;
  
  FUN_68150898(0x82e2cd08);
  iVar2 = FUN_6813fda8(param_1);
  do {
    if (iVar2 == 0) {
      return 1;
    }
    uVar3 = FUN_6813ff20(param_1,iVar2);
    switch(uVar3) {
    case 0:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      uVar4 = FUN_680562e0(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      uVar3 = FUN_68006400(&local_228,uVar4);
LAB_68149c82:
      uVar7 = thunk_FUN_67ffa50c();
      goto LAB_68149c8e;
    case 1:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      uVar4 = FUN_680562e0(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      uVar3 = FUN_680a4720(&local_228,uVar4);
      uVar7 = uVar3;
LAB_68149c8e:
      FUN_6805a550(param_1,uVar3,uVar7);
      *(undefined4 *)(param_1 + 0x11c) = 0;
      goto switchD_68149a92_default;
    case 2:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      uVar4 = FUN_680562e0(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      iVar2 = FUN_6809f780(&local_228,uVar4);
      break;
    case 3:
      FUN_680562e0(param_1,iVar2);
      iVar2 = FUN_680a4698();
      break;
    case 4:
      uVar3 = FUN_680562e0(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      FUN_6813fe68(param_1,iVar2);
      FUN_6814a1a8(param_1,uVar3,uVar7,0);
      goto switchD_68149a92_default;
    case 5:
      uVar3 = FUN_680562e0(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      FUN_68149908(param_1,uVar3,uVar7);
      goto switchD_68149a92_default;
    case 6:
      uVar3 = FUN_680562e0(param_1,iVar2);
      uVar7 = FUN_68056a10(param_1,iVar2);
      iVar6 = FUN_68056e80(param_1,iVar2);
      iVar5 = FUN_6813fe60(param_1,iVar2);
      FUN_6813fe68(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(*(int *)(param_1 + 0x11c) + -0x7f3b8f00,uVar7,iVar6);
      *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + iVar6;
      if (iVar5 != 0) {
        uVar3 = FUN_680a3478(uVar3,0x80c47100);
        goto LAB_68149c82;
      }
      goto switchD_68149a92_default;
    case 7:
      uVar3 = FUN_680562e0(param_1,iVar2);
      iVar6 = FUN_68056e80(param_1,iVar2);
      uVar10 = FUN_68056a10(param_1,iVar2);
      uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
      cVar1 = *(char *)uVar10;
      if (cVar1 == '\0') {
        uVar10 = FUN_6809ffa8(uVar3);
        uVar8 = (uint)((ulonglong)uVar10 >> 0x20) ^ iVar6 >> 0x1f;
        if ((int)uVar10 != iVar6 || uVar8 != 0) goto LAB_68149ccc;
      }
      else {
LAB_68149ccc:
        iVar6 = FUN_680a4738(uVar3,uVar8,iVar6,iVar6 >> 0x1f,cVar1);
      }
      uVar3 = thunk_FUN_67ffa50c();
      FUN_6805a550(param_1,iVar6,uVar3);
      goto switchD_68149a92_default;
    case 8:
      uVar3 = FUN_680562e0(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      uVar10 = FUN_68056a10(param_1,iVar2);
      lVar11 = FUN_68006130(uVar3,(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)uVar10,
                            ((undefined4 *)uVar10)[1],uVar7);
      iVar2 = (int)lVar11;
      if (lVar11 < 0) break;
      piVar9 = (int *)&local_120;
LAB_6814a066:
      local_120 = lVar11;
      FUN_6813fe70(param_1,0,piVar9,8,1,0);
      goto switchD_68149a92_default;
    case 9:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      iVar2 = thunk_FUN_67fd75c0(&local_228);
      break;
    case 10:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      iVar2 = FUN_680a4798(&local_228);
      break;
    case 0xb:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      iVar2 = thunk_FUN_67ffa5cc(&local_228);
      break;
    case 0xc:
      uVar3 = FUN_68056a10(param_1,iVar2);
      iVar2 = FUN_68056e80(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,iVar2);
      *(undefined1 *)(iVar2 + -0x7f3dbfd4) = 0;
      FUN_680569d0(0x80c2402c,&local_228);
      iVar2 = thunk_FUN_6809a84c(&local_228);
      break;
    case 0xd:
      FUN_680562e0(param_1,iVar2);
      iVar2 = thunk_FUN_6809a83c();
      break;
    case 0xe:
      uVar3 = FUN_680562e0(param_1,iVar2);
      FUN_6814a280(param_1,uVar3);
      goto switchD_68149a92_default;
    case 0xf:
      FUN_680562e0(param_1,iVar2);
      iVar2 = thunk_FUN_67ffa5bc();
      break;
    case 0x10:
      uVar3 = FUN_680562e0(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      iVar2 = thunk_FUN_67ffa5f4(uVar3,uVar7);
      break;
    case 0x11:
      uVar3 = FUN_680562e0(param_1,iVar2);
      iVar6 = FUN_68008178(uVar3,&local_120);
      iVar2 = (int)local_120;
      if (iVar6 != 0) {
        local_120 = CONCAT44(local_120._4_4_,0xffffffff);
        iVar2 = -1;
      }
      break;
    case 0x12:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      iVar2 = FUN_68094728(&local_228,&local_120);
      if (iVar2 == 0) {
        local_128 = local_120._4_4_;
        local_124 = local_118;
        piVar9 = &local_128;
        lVar11 = local_120;
        goto LAB_6814a066;
      }
      break;
    case 0x13:
      uVar3 = FUN_680562e0(param_1,iVar2);
      iVar2 = FUN_68096bf0(uVar3,&local_120);
      if (iVar2 == 0) {
        local_228 = local_120._4_4_;
        local_224 = local_118;
        piVar9 = &local_228;
        lVar11 = local_120;
        goto LAB_6814a066;
      }
      break;
    case 0x14:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      uVar3 = FUN_68094b50(&local_228);
      FUN_6805a550(param_1,uVar3,0);
      goto switchD_68149a92_default;
    case 0x15:
      uVar3 = FUN_68056a10(param_1,iVar2);
      FUN_68056e80(param_1,iVar2);
      FUN_6809e540(&DAT_80591800);
      FUN_680963e0();
      thunk_EXT_FUN_0000408c(500);
      iVar2 = thunk_FUN_68094ba0(0x41,uVar3);
      if (-1 < iVar2) {
                    /* "A:/LIBRARY" */
        thunk_FUN_67fd75c0(s_A__LIBRARY_802417d9);
      }
      uVar3 = 0;
      goto LAB_6814a04e;
    case 0x16:
      goto switchD_68149a92_default;
    case 0x17:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      FUN_680569d0(0x80c240f4,&local_120);
      iVar2 = thunk_FUN_67fd5b90(&local_228,&local_120);
      break;
    case 0x18:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      FUN_6813ff08(param_1);
      iVar2 = FUN_6809f8b8(&local_228);
      break;
    case 0x19:
      uVar3 = FUN_68056a10(param_1,iVar2);
      uVar7 = FUN_68056e80(param_1,iVar2);
      thunk_EXT_FUN_0000f64e(0x80c2402c,uVar3,uVar7);
      FUN_680569d0(0x80c2402c,&local_228);
      FUN_6813ff08(param_1);
      iVar2 = thunk_FUN_68021fc0(&local_228);
      iVar2 = (int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x16)) >> 10;
      thunk_EXT_FUN_0000e668(0x802417e4,iVar2);
      break;
    case 0x1a:
      uVar3 = FUN_680562e0(param_1,iVar2);
      FUN_68056e80(param_1,iVar2);
      FUN_6814a0f0(param_1,uVar3);
    default:
      goto switchD_68149a92_default;
    }
    uVar3 = thunk_FUN_67ffa50c();
LAB_6814a04e:
    FUN_6805a550(param_1,iVar2,uVar3);
switchD_68149a92_default:
    iVar2 = FUN_6813fda8(param_1);
  } while( true );
}

