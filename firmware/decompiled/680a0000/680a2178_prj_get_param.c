// prj_get_param @ 0x680a2178 (1670 bytes)
// Project/pad parameter getter. IDs: 10 project tempo, 0x0B tempo mode, 0x17-0x20 bank protect, 0x21-0x2A bank tempo, 0x35-0x3E bank volume, 0x64+ pad words (0x66 + word)

/* Project/pad parameter getter. IDs: 10 project tempo, 0x0B tempo mode, 0x17-0x20 bank protect,
   0x21-0x2A bank tempo, 0x35-0x3E bank volume, 0x64+ pad words (0x66 + word) */

uint prj_get_param(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  switch(param_2) {
  case 0:
    return *(uint *)(param_1 + 0x14);
  case 1:
    return *(uint *)(param_1 + 0x18);
  case 10:
    return (uint)*(ushort *)(param_1 + 0x28);
  case 0xb:
    return (*(uint *)(param_1 + 0x28) & 0x1ffff) >> 0x10;
  case 0xc:
    return *(uint *)(param_1 + 0x2c);
  case 0xd:
    return *(uint *)(param_1 + 0x30);
  case 0xe:
    return *(uint *)(param_1 + 0x34);
  case 0xf:
    return *(uint *)(param_1 + 0x38);
  case 0x10:
    return *(uint *)(param_1 + 0x3c);
  case 0x11:
    return *(uint *)(param_1 + 0x40);
  case 0x12:
    return *(uint *)(param_1 + 0x44);
  case 0x13:
    return *(uint *)(param_1 + 0x48);
  case 0x14:
    return *(uint *)(param_1 + 0x4c);
  case 0x15:
    return *(uint *)(param_1 + 0x50);
  case 0x16:
    return *(uint *)(param_1 + 0x54);
  case 0x17:
    return *(uint *)(param_1 + 0x58) & 1;
  case 0x18:
    return *(uint *)(param_1 + 0x5c) & 1;
  case 0x19:
    return *(uint *)(param_1 + 0x60) & 1;
  case 0x1a:
    return *(uint *)(param_1 + 100) & 1;
  case 0x1b:
    return *(uint *)(param_1 + 0x68) & 1;
  case 0x1c:
    return *(uint *)(param_1 + 0x6c) & 1;
  case 0x1d:
    return *(uint *)(param_1 + 0x70) & 1;
  case 0x1e:
    return *(uint *)(param_1 + 0x74) & 1;
  case 0x1f:
    return *(uint *)(param_1 + 0x78) & 1;
  case 0x20:
    return *(uint *)(param_1 + 0x7c) & 1;
  case 0x21:
    return (*(uint *)(param_1 + 0x58) & 0x1ffff) >> 1;
  case 0x22:
    return (*(uint *)(param_1 + 0x5c) & 0x1ffff) >> 1;
  case 0x23:
    return (*(uint *)(param_1 + 0x60) & 0x1ffff) >> 1;
  case 0x24:
    return (*(uint *)(param_1 + 100) & 0x1ffff) >> 1;
  case 0x25:
    return (*(uint *)(param_1 + 0x68) & 0x1ffff) >> 1;
  case 0x26:
    return (*(uint *)(param_1 + 0x6c) & 0x1ffff) >> 1;
  case 0x27:
    return (*(uint *)(param_1 + 0x70) & 0x1ffff) >> 1;
  case 0x28:
    return (*(uint *)(param_1 + 0x74) & 0x1ffff) >> 1;
  case 0x29:
    return (*(uint *)(param_1 + 0x78) & 0x1ffff) >> 1;
  case 0x2a:
    return (*(uint *)(param_1 + 0x7c) & 0x1ffff) >> 1;
  case 0x2b:
    return *(uint *)(param_1 + 0x80) & 1;
  case 0x2c:
    return (*(uint *)(param_1 + 0x80) & 3) >> 1;
  case 0x2d:
    return (*(uint *)(param_1 + 0x80) & 7) >> 2;
  case 0x2e:
    return (*(uint *)(param_1 + 0x80) & 0xf) >> 3;
  case 0x2f:
    return (*(uint *)(param_1 + 0x80) & 0x1f) >> 4;
  case 0x30:
    return (*(uint *)(param_1 + 0x80) & 0x3f) >> 5;
  case 0x31:
    return (*(uint *)(param_1 + 0x80) & 0x7f) >> 6;
  case 0x32:
    return (*(uint *)(param_1 + 0x80) & 0xff) >> 7;
  case 0x33:
    return (*(uint *)(param_1 + 0x80) & 0x1ff) >> 8;
  case 0x34:
    return (*(uint *)(param_1 + 0x80) & 0x3ff) >> 9;
  case 0x35:
    return (uint)*(ushort *)(param_1 + 0x84);
  case 0x36:
    return (uint)*(ushort *)(param_1 + 0x86);
  case 0x37:
    return (uint)*(ushort *)(param_1 + 0x88);
  case 0x38:
    return (uint)*(ushort *)(param_1 + 0x8a);
  case 0x39:
    return (uint)*(ushort *)(param_1 + 0x8c);
  case 0x3a:
    return (uint)*(ushort *)(param_1 + 0x8e);
  case 0x3b:
    return (uint)*(ushort *)(param_1 + 0x90);
  case 0x3c:
    return (uint)*(ushort *)(param_1 + 0x92);
  case 0x3d:
    return (uint)*(ushort *)(param_1 + 0x94);
  case 0x3e:
    return (uint)*(ushort *)(param_1 + 0x96);
  }
  if ((param_3 < 0xa1) && (*(int *)(param_3 * 0xac + param_1 + 0xd0) != 0)) {
    if (param_2 - 0x8eU < 0x10) {
      return *(uint *)(param_1 + param_3 * 0x80 + (param_2 - 0x8eU) * 4 + 0xf800);
    }
    switch(param_2) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
      return *(uint *)(param_3 * 0xac + param_1 + param_2 * 4 + 0x130);
    default:
      return 0;
    case 100:
      uVar1 = FUN_68055048(0x80d4e630,0);
      if ((((((((uVar1 != param_3) && (uVar1 = FUN_68055048(0x80d4e630,1), uVar1 != param_3)) &&
              (uVar1 = FUN_68055048(0x80d4e630,2), uVar1 != param_3)) &&
             (((uVar1 = FUN_68055048(0x80d4e630,3), uVar1 != param_3 &&
               (uVar1 = FUN_68055048(0x80d4e630,4), uVar1 != param_3)) &&
              ((uVar1 = FUN_68055048(0x80d4e630,5), uVar1 != param_3 &&
               ((uVar1 = FUN_68055048(0x80d4e630,6), uVar1 != param_3 &&
                (uVar1 = FUN_68055048(0x80d4e630,7), uVar1 != param_3)))))))) &&
            (uVar1 = FUN_68055048(0x80d4e630,8), uVar1 != param_3)) &&
           ((((((uVar1 = FUN_68055048(0x80d4e630,9), uVar1 != param_3 &&
                (uVar1 = FUN_68055048(0x80d4e630,10), uVar1 != param_3)) &&
               (uVar1 = FUN_68055048(0x80d4e630,0xb), uVar1 != param_3)) &&
              ((uVar1 = FUN_68055048(0x80d4e630,0xc), uVar1 != param_3 &&
               (uVar1 = FUN_68055048(0x80d4e630,0xd), uVar1 != param_3)))) &&
             (uVar1 = FUN_68055048(0x80d4e630,0xe), uVar1 != param_3)) &&
            (((uVar1 = FUN_68055048(0x80d4e630,0xf), uVar1 != param_3 &&
              (uVar1 = FUN_68055048(0x80d4e630,0x10), uVar1 != param_3)) &&
             (((uVar1 = FUN_68055048(0x80d4e630,0x11), uVar1 != param_3 &&
               (((uVar1 = FUN_68055048(0x80d4e630,0x12), uVar1 != param_3 &&
                 (uVar1 = FUN_68055048(0x80d4e630,0x13), uVar1 != param_3)) &&
                (uVar1 = FUN_68055048(0x80d4e630,0x14), uVar1 != param_3)))) &&
              (((uVar1 = FUN_68055048(0x80d4e630,0x15), uVar1 != param_3 &&
                (uVar1 = FUN_68055048(0x80d4e630,0x16), uVar1 != param_3)) &&
               (uVar1 = FUN_68055048(0x80d4e630,0x17), uVar1 != param_3)))))))))) &&
          (((uVar1 = FUN_68055048(0x80d4e630,0x18), uVar1 != param_3 &&
            (uVar1 = FUN_68055048(0x80d4e630,0x19), uVar1 != param_3)) &&
           ((uVar1 = FUN_68055048(0x80d4e630,0x1a), uVar1 != param_3 &&
            (((uVar1 = FUN_68055048(0x80d4e630,0x1b), uVar1 != param_3 &&
              (uVar1 = FUN_68055048(0x80d4e630,0x1c), uVar1 != param_3)) &&
             (uVar1 = FUN_68055048(0x80d4e630,0x1d), uVar1 != param_3)))))))) &&
         ((uVar1 = FUN_68055048(0x80d4e630,0x1e), uVar1 != param_3 &&
          (uVar1 = FUN_68055048(0x80d4e630,0x1f), uVar1 != param_3)))) {
        return 1;
      }
      iVar2 = FUN_67fddfd8(param_3);
      if (iVar2 != 0) {
        return 3;
      }
      iVar2 = FUN_6809a3b8(param_3);
      if (iVar2 != 0) {
        return 4;
      }
      return 2;
    case 0x65:
      if (0 < *(int *)(&DAT_82e495f4 + param_3 * 0x24)) {
        return *(uint *)(&DAT_82e495ec + param_3 * 0x24);
      }
      break;
    case 0x66:
      iVar2 = param_3 * 0x24;
      if ((0 < *(int *)(&DAT_82e495f4 + iVar2)) && (0 < *(int *)(&DAT_82e495ec + iVar2))) {
        return ((*(int *)(&DAT_82e495f4 + iVar2) - *(int *)(&DAT_82e495f0 + iVar2)) /
               *(int *)(&DAT_82e495ec + iVar2)) / 2;
      }
      break;
    case 0x67:
      if ((0 < *(int *)(&DAT_82e495f4 + param_3 * 0x24)) &&
         (uVar1 = *(uint *)(&DAT_82e495ec + param_3 * 0x24), 0 < (int)uVar1)) {
        iVar2 = *(int *)(param_3 * 0xac + param_1 + 0xd4);
LAB_680a2986:
        return (uint)(iVar2 - *(int *)(&DAT_82e495f0 + param_3 * 0x24)) / uVar1 >> 1;
      }
      break;
    case 0x68:
      if ((0 < *(int *)(&DAT_82e495f4 + param_3 * 0x24)) &&
         (uVar1 = *(uint *)(&DAT_82e495ec + param_3 * 0x24), 0 < (int)uVar1)) {
        iVar2 = *(int *)(param_3 * 0xac + param_1 + 0xd8);
        goto LAB_680a2986;
      }
      break;
    case 0x69:
      return *(uint *)(param_3 * 0xac + param_1 + 0xdc);
    case 0x6a:
      return *(uint *)(param_3 * 0xac + param_1 + 0xe0);
    case 0x6b:
      return (uint)(*(int *)(param_3 * 0xac + param_1 + 0xe4) != 0);
    case 0x6c:
      return *(uint *)(param_3 * 0xac + param_1 + 0xe8);
    case 0x6d:
      return *(uint *)(param_3 * 0xac + param_1 + 0xec);
    case 0x6e:
      return *(uint *)(param_3 * 0xac + param_1 + 0xf0);
    case 0x6f:
      return *(uint *)(param_3 * 0xac + param_1 + 0xf4);
    case 0x70:
      return *(uint *)(param_3 * 0xac + param_1 + 0xf8);
    case 0x71:
      iVar2 = param_3 * 0x24;
      if ((0 < *(int *)(&DAT_82e495f4 + iVar2)) && (0 < (int)*(uint *)(&DAT_82e495ec + iVar2))) {
        uVar1 = *(uint *)(param_3 * 0xac + param_1 + 0xfc);
        if (*(uint *)(&DAT_82e495f0 + iVar2) < uVar1) {
          return (uVar1 - *(uint *)(&DAT_82e495f0 + iVar2)) / *(uint *)(&DAT_82e495ec + iVar2) >> 1;
        }
      }
      break;
    case 0x72:
      return *(uint *)(param_3 * 0xac + param_1 + 0x100);
    case 0x73:
      return *(uint *)(param_3 * 0xac + param_1 + 0x104);
    case 0x74:
      return *(uint *)(param_3 * 0xac + param_1 + 0x108);
    case 0x75:
      return *(uint *)(param_3 * 0xac + param_1 + 0x10c);
    case 0x76:
      return *(uint *)(param_3 * 0xac + param_1 + 0x110);
    case 0x77:
      return *(uint *)(param_3 * 0xac + param_1 + 0x114);
    case 0x78:
      return *(uint *)(param_3 * 0xac + param_1 + 0x118);
    case 0x79:
      return *(uint *)(param_3 * 0xac + param_1 + 0x11c);
    case 0x7a:
      return *(uint *)(param_3 * 0xac + param_1 + 0x120);
    case 0x7b:
      return *(uint *)(param_3 * 0xac + param_1 + 0x124);
    case 0x7c:
      return *(uint *)(param_3 * 0xac + param_1 + 0x134);
    case 0x7d:
      return *(uint *)(param_3 * 0xac + param_1 + 0x128);
    case 0x7e:
      return *(uint *)(param_3 * 0xac + param_1 + 300);
    case 0x7f:
      return *(uint *)(param_3 * 0xac + param_1 + 0x130);
    case 0x89:
      return *(uint *)(param_1 + param_3 * 0x80 + 0xf840);
    case 0x8a:
    case 0x8b:
    case 0x8c:
      return *(uint *)(param_1 + param_3 * 0x80 + param_2 * 4 + 0xf61c);
    case 0x8d:
      return *(uint *)(param_1 + param_3 * 0x80 + 0xf850);
    }
  }
  return 0;
}

