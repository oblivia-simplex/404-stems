// FUN_680bd1b0 @ 0x680bd1b0 (292 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_680bd1b0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == 3) {
    iVar2 = FUN_6809f9e0(0x2a);
    cVar1 = DAT_80591b5c;
    if (iVar2 == 0) {
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (cVar1 == '\0') {
        iVar2 = 0x69;
      }
      else {
        iVar2 = 0x8a;
      }
    }
    else {
      if (DAT_80591b5c != '\0') {
        return 0;
      }
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar2 = 0x78;
    }
  }
  else if (param_2 == 2) {
    if (DAT_80591b5c == '\0') {
      iVar2 = prm_get(&DAT_82e009d0,0x77,0xffffffff);
      iVar4 = FUN_6809f9e0(0x2a);
      if (iVar2 == 1) {
        if (iVar4 != 0) {
          return 0;
        }
        goto LAB_680bd294;
      }
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      if (iVar4 == 0) {
        iVar2 = 0x73;
      }
      else {
        iVar2 = 0x74;
      }
    }
    else {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        return 0;
      }
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar2 = 0x8b;
    }
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    if (DAT_80591b5c == '\0') {
LAB_680bd294:
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar2 = 0x76;
    }
    else {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        return 0;
      }
      uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
      iVar2 = 0x8c;
    }
  }
  switch(iVar2) {
  case 0:
    return _DAT_82e2cd1c;
  case 1:
    return _DAT_82e2cd20;
  case 10:
    return uRam82e2cd30 & 0xffff;
  case 0xb:
    return (uRam82e2cd30 & 0x1ffff) >> 0x10;
  case 0xc:
    return uRam82e2cd34;
  case 0xd:
    return uRam82e2cd38;
  case 0xe:
    return uRam82e2cd3c;
  case 0xf:
    return uRam82e2cd40;
  case 0x10:
    return uRam82e2cd44;
  case 0x11:
    return uRam82e2cd48;
  case 0x12:
    return uRam82e2cd4c;
  case 0x13:
    return uRam82e2cd50;
  case 0x14:
    return uRam82e2cd54;
  case 0x15:
    return uRam82e2cd58;
  case 0x16:
    return uRam82e2cd5c;
  case 0x17:
    return uRam82e2cd60 & 1;
  case 0x18:
    return uRam82e2cd64 & 1;
  case 0x19:
    return uRam82e2cd68 & 1;
  case 0x1a:
    return uRam82e2cd6c & 1;
  case 0x1b:
    return uRam82e2cd70 & 1;
  case 0x1c:
    return uRam82e2cd74 & 1;
  case 0x1d:
    return uRam82e2cd78 & 1;
  case 0x1e:
    return uRam82e2cd7c & 1;
  case 0x1f:
    return uRam82e2cd80 & 1;
  case 0x20:
    return uRam82e2cd84 & 1;
  case 0x21:
    return (uRam82e2cd60 & 0x1ffff) >> 1;
  case 0x22:
    return (uRam82e2cd64 & 0x1ffff) >> 1;
  case 0x23:
    return (uRam82e2cd68 & 0x1ffff) >> 1;
  case 0x24:
    return (uRam82e2cd6c & 0x1ffff) >> 1;
  case 0x25:
    return (uRam82e2cd70 & 0x1ffff) >> 1;
  case 0x26:
    return (uRam82e2cd74 & 0x1ffff) >> 1;
  case 0x27:
    return (uRam82e2cd78 & 0x1ffff) >> 1;
  case 0x28:
    return (uRam82e2cd7c & 0x1ffff) >> 1;
  case 0x29:
    return (uRam82e2cd80 & 0x1ffff) >> 1;
  case 0x2a:
    return (uRam82e2cd84 & 0x1ffff) >> 1;
  case 0x2b:
    return uRam82e2cd88 & 1;
  case 0x2c:
    return (uRam82e2cd88 & 3) >> 1;
  case 0x2d:
    return (uRam82e2cd88 & 7) >> 2;
  case 0x2e:
    return (uRam82e2cd88 & 0xf) >> 3;
  case 0x2f:
    return (uRam82e2cd88 & 0x1f) >> 4;
  case 0x30:
    return (uRam82e2cd88 & 0x3f) >> 5;
  case 0x31:
    return (uRam82e2cd88 & 0x7f) >> 6;
  case 0x32:
    return (uRam82e2cd88 & 0xff) >> 7;
  case 0x33:
    return (uRam82e2cd88 & 0x1ff) >> 8;
  case 0x34:
    return (uRam82e2cd88 & 0x3ff) >> 9;
  case 0x35:
    return (uint)uRam82e2cd8c;
  case 0x36:
    return (uint)uRam82e2cd8e;
  case 0x37:
    return (uint)uRam82e2cd90;
  case 0x38:
    return (uint)uRam82e2cd92;
  case 0x39:
    return (uint)uRam82e2cd94;
  case 0x3a:
    return (uint)uRam82e2cd96;
  case 0x3b:
    return (uint)uRam82e2cd98;
  case 0x3c:
    return (uint)uRam82e2cd9a;
  case 0x3d:
    return (uint)uRam82e2cd9c;
  case 0x3e:
    return (uint)uRam82e2cd9e;
  }
  if ((uVar3 < 0xa1) && (*(int *)(uVar3 * 0xac + -0x7d1d3228) != 0)) {
    if (iVar2 - 0x8eU < 0x10) {
      return *(uint *)(uVar3 * 0x80 + (iVar2 - 0x8eU) * 4 + -0x7d1c3af8);
    }
    switch(iVar2) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
      return *(uint *)(uVar3 * 0xac + iVar2 * 4 + -0x7d1d31c8);
    default:
      return 0;
    case 100:
      uVar5 = FUN_68055048(0x80d4e630,0);
      if ((((((((uVar5 != uVar3) && (uVar5 = FUN_68055048(0x80d4e630,1), uVar5 != uVar3)) &&
              (uVar5 = FUN_68055048(0x80d4e630,2), uVar5 != uVar3)) &&
             (((uVar5 = FUN_68055048(0x80d4e630,3), uVar5 != uVar3 &&
               (uVar5 = FUN_68055048(0x80d4e630,4), uVar5 != uVar3)) &&
              ((uVar5 = FUN_68055048(0x80d4e630,5), uVar5 != uVar3 &&
               ((uVar5 = FUN_68055048(0x80d4e630,6), uVar5 != uVar3 &&
                (uVar5 = FUN_68055048(0x80d4e630,7), uVar5 != uVar3)))))))) &&
            (uVar5 = FUN_68055048(0x80d4e630,8), uVar5 != uVar3)) &&
           ((((((uVar5 = FUN_68055048(0x80d4e630,9), uVar5 != uVar3 &&
                (uVar5 = FUN_68055048(0x80d4e630,10), uVar5 != uVar3)) &&
               (uVar5 = FUN_68055048(0x80d4e630,0xb), uVar5 != uVar3)) &&
              ((uVar5 = FUN_68055048(0x80d4e630,0xc), uVar5 != uVar3 &&
               (uVar5 = FUN_68055048(0x80d4e630,0xd), uVar5 != uVar3)))) &&
             (uVar5 = FUN_68055048(0x80d4e630,0xe), uVar5 != uVar3)) &&
            (((uVar5 = FUN_68055048(0x80d4e630,0xf), uVar5 != uVar3 &&
              (uVar5 = FUN_68055048(0x80d4e630,0x10), uVar5 != uVar3)) &&
             (((uVar5 = FUN_68055048(0x80d4e630,0x11), uVar5 != uVar3 &&
               (((uVar5 = FUN_68055048(0x80d4e630,0x12), uVar5 != uVar3 &&
                 (uVar5 = FUN_68055048(0x80d4e630,0x13), uVar5 != uVar3)) &&
                (uVar5 = FUN_68055048(0x80d4e630,0x14), uVar5 != uVar3)))) &&
              (((uVar5 = FUN_68055048(0x80d4e630,0x15), uVar5 != uVar3 &&
                (uVar5 = FUN_68055048(0x80d4e630,0x16), uVar5 != uVar3)) &&
               (uVar5 = FUN_68055048(0x80d4e630,0x17), uVar5 != uVar3)))))))))) &&
          (((uVar5 = FUN_68055048(0x80d4e630,0x18), uVar5 != uVar3 &&
            (uVar5 = FUN_68055048(0x80d4e630,0x19), uVar5 != uVar3)) &&
           ((uVar5 = FUN_68055048(0x80d4e630,0x1a), uVar5 != uVar3 &&
            (((uVar5 = FUN_68055048(0x80d4e630,0x1b), uVar5 != uVar3 &&
              (uVar5 = FUN_68055048(0x80d4e630,0x1c), uVar5 != uVar3)) &&
             (uVar5 = FUN_68055048(0x80d4e630,0x1d), uVar5 != uVar3)))))))) &&
         ((uVar5 = FUN_68055048(0x80d4e630,0x1e), uVar5 != uVar3 &&
          (uVar5 = FUN_68055048(0x80d4e630,0x1f), uVar5 != uVar3)))) {
        return 1;
      }
      iVar2 = FUN_67fddfd8(uVar3);
      if (iVar2 != 0) {
        return 3;
      }
      iVar2 = FUN_6809a3b8(uVar3);
      if (iVar2 != 0) {
        return 4;
      }
      return 2;
    case 0x65:
      if (0 < *(int *)(&DAT_82e495f4 + uVar3 * 0x24)) {
        return *(uint *)(&DAT_82e495ec + uVar3 * 0x24);
      }
      break;
    case 0x66:
      iVar2 = uVar3 * 0x24;
      if ((0 < *(int *)(&DAT_82e495f4 + iVar2)) && (0 < *(int *)(&DAT_82e495ec + iVar2))) {
        return ((*(int *)(&DAT_82e495f4 + iVar2) - *(int *)(&DAT_82e495f0 + iVar2)) /
               *(int *)(&DAT_82e495ec + iVar2)) / 2;
      }
      break;
    case 0x67:
      if ((0 < *(int *)(&DAT_82e495f4 + uVar3 * 0x24)) &&
         (uVar5 = *(uint *)(&DAT_82e495ec + uVar3 * 0x24), 0 < (int)uVar5)) {
        iVar2 = *(int *)(uVar3 * 0xac + -0x7d1d3224);
LAB_680a2986:
        return (uint)(iVar2 - *(int *)(&DAT_82e495f0 + uVar3 * 0x24)) / uVar5 >> 1;
      }
      break;
    case 0x68:
      if ((0 < *(int *)(&DAT_82e495f4 + uVar3 * 0x24)) &&
         (uVar5 = *(uint *)(&DAT_82e495ec + uVar3 * 0x24), 0 < (int)uVar5)) {
        iVar2 = *(int *)(uVar3 * 0xac + -0x7d1d3220);
        goto LAB_680a2986;
      }
      break;
    case 0x69:
      return *(uint *)(uVar3 * 0xac + -0x7d1d321c);
    case 0x6a:
      return *(uint *)(uVar3 * 0xac + -0x7d1d3218);
    case 0x6b:
      return (uint)(*(int *)(uVar3 * 0xac + -0x7d1d3214) != 0);
    case 0x6c:
      return *(uint *)(uVar3 * 0xac + -0x7d1d3210);
    case 0x6d:
      return *(uint *)(uVar3 * 0xac + -0x7d1d320c);
    case 0x6e:
      return *(uint *)(uVar3 * 0xac + -0x7d1d3208);
    case 0x6f:
      return *(uint *)(uVar3 * 0xac + -0x7d1d3204);
    case 0x70:
      return *(uint *)(uVar3 * 0xac + -0x7d1d3200);
    case 0x71:
      iVar2 = uVar3 * 0x24;
      if ((0 < *(int *)(&DAT_82e495f4 + iVar2)) && (0 < (int)*(uint *)(&DAT_82e495ec + iVar2))) {
        uVar3 = *(uint *)(uVar3 * 0xac + -0x7d1d31fc);
        if (*(uint *)(&DAT_82e495f0 + iVar2) < uVar3) {
          return (uVar3 - *(uint *)(&DAT_82e495f0 + iVar2)) / *(uint *)(&DAT_82e495ec + iVar2) >> 1;
        }
      }
      break;
    case 0x72:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31f8);
    case 0x73:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31f4);
    case 0x74:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31f0);
    case 0x75:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31ec);
    case 0x76:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31e8);
    case 0x77:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31e4);
    case 0x78:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31e0);
    case 0x79:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31dc);
    case 0x7a:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31d8);
    case 0x7b:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31d4);
    case 0x7c:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31c4);
    case 0x7d:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31d0);
    case 0x7e:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31cc);
    case 0x7f:
      return *(uint *)(uVar3 * 0xac + -0x7d1d31c8);
    case 0x89:
      return *(uint *)(uVar3 * 0x80 + -0x7d1c3ab8);
    case 0x8a:
    case 0x8b:
    case 0x8c:
      return *(uint *)(uVar3 * 0x80 + iVar2 * 4 + -0x7d1c3cdc);
    case 0x8d:
      return *(uint *)(uVar3 * 0x80 + -0x7d1c3aa8);
    }
  }
  return 0;
}

