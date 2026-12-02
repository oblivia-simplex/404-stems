// FUN_67fd6390 @ 0x67fd6390 (950 bytes)

undefined4 FUN_67fd6390(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  undefined2 *puVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  ushort uVar15;
  int iVar16;
  undefined8 uVar17;
  byte bStack_29;
  byte bStack_28;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  byte bStack_24;
  byte bStack_23;
  undefined1 uStack_22;
  byte bStack_21;
  
  puVar14 = *(uint **)(param_1 + 0x18);
  FUN_6809ffa8(puVar14[4]);
  if (*(short *)((int)puVar14 + 0x42) == 2) {
    *puVar14 = puVar14[0x14];
    bStack_29 = *(byte *)((int)puVar14 + 0x45);
    uVar10 = (uint)bStack_29;
    uVar12 = 0;
    puVar14[0x14] = 0;
    *(undefined2 *)((int)puVar14 + 0x42) = 0;
  }
  else if (*(short *)((int)puVar14 + 0x42) == 0) {
    uVar12 = puVar14[4];
    iVar5 = thunk_FUN_680a4708(uVar12,&bStack_28,1);
    uVar10 = 0;
    if (iVar5 == 1) {
      do {
        if (-1 < (char)bStack_28) {
          uVar10 = uVar10 + bStack_28;
          break;
        }
        uVar10 = ((int)(char)bStack_28 & 0x7fU | uVar10) << 7;
        iVar5 = thunk_FUN_680a4708(uVar12,&bStack_28,1);
      } while (iVar5 == 1);
    }
    *puVar14 = uVar10;
    FUN_6809ffa8(puVar14[4]);
    uVar17 = thunk_FUN_680a4708(puVar14[4],&bStack_29,1);
    uVar12 = (uint)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 != 1) {
      if (-1 < (int)uVar17) {
        return 3;
      }
      return 2;
    }
    uVar10 = (uint)bStack_29;
    if (uVar10 == 0xf7) {
      uVar12 = puVar14[4];
      *(undefined1 *)((int)puVar14 + 5) = 0x80;
      uVar17 = thunk_FUN_680a4708(uVar12,&bStack_27,1);
      uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
      uVar13 = 0;
      if ((int)uVar17 == 1) {
        do {
          uVar10 = (uint)(char)bStack_27;
          if (-1 < (int)uVar10) {
            uVar13 = uVar13 + bStack_27;
            break;
          }
          uVar13 = (uVar10 & 0x7f | uVar13) << 7;
          uVar17 = thunk_FUN_680a4708(uVar12,&bStack_27,1);
          uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
        } while ((int)uVar17 == 1);
      }
      FUN_680a4738(uVar12,uVar10,uVar13,0,1);
      return 1;
    }
  }
  else {
    uVar12 = puVar14[4];
    iVar5 = thunk_FUN_680a4708(uVar12,&bStack_26,1);
    uVar10 = 0;
    if (iVar5 == 1) {
      do {
        if (-1 < (char)bStack_26) {
          uVar10 = uVar10 + bStack_26;
          break;
        }
        uVar10 = ((int)(char)bStack_26 & 0x7fU | uVar10) << 7;
        iVar5 = thunk_FUN_680a4708(uVar12,&bStack_26,1);
      } while (iVar5 == 1);
    }
    *puVar14 = uVar10;
    uVar17 = thunk_FUN_680a4708(puVar14[4],&bStack_29,1);
    uVar12 = (uint)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 != 1) {
      uVar11 = 3;
      if ((int)uVar17 < 0) {
        uVar11 = 2;
      }
      return uVar11;
    }
    if (*(short *)((int)puVar14 + 0x42) == 1) {
      puVar14[0x14] = *puVar14 + puVar14[0x14];
      *puVar14 = 0;
      if (bStack_29 != 0xf7) {
        *(byte *)((int)puVar14 + 0x45) = bStack_29;
        *(undefined2 *)((int)puVar14 + 0x42) = 2;
        puVar6 = (undefined4 *)FUN_680a8728(5);
        puVar14[10] = (uint)puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          return 4;
        }
        *(undefined2 *)((int)puVar14 + 5) = 0xf0;
        puVar14[2] = (uint)puVar6;
        *puVar6 = 1;
        *(undefined1 *)(puVar6 + 1) = 0xf7;
        return 1;
      }
      goto code_r0x67fd65d6;
    }
    if (*(short *)((int)puVar14 + 0x42) == 3) {
      uVar12 = puVar14[0x14];
      *puVar14 = *puVar14 + uVar12;
      puVar14[0x14] = 0;
      *(undefined2 *)((int)puVar14 + 0x42) = 0;
    }
    uVar10 = (uint)bStack_29;
  }
  if (uVar10 < 0xf0) {
    cVar1 = (char)uVar10;
    if (cVar1 < '\0') {
      *(char *)(puVar14 + 2) = cVar1;
      cVar9 = *(char *)((uVar10 >> 4) + 0x8022db90);
      *(char *)(puVar14 + 0x11) = cVar1;
      iVar5 = (int)puVar14 + 9;
    }
    else {
      bStack_29 = (byte)puVar14[0x11];
      if (-1 < (char)bStack_29) {
        return 3;
      }
      *(char *)((int)puVar14 + 9) = cVar1;
      *(byte *)(puVar14 + 2) = bStack_29;
      iVar5 = (int)puVar14 + 10;
      cVar9 = *(char *)((bStack_29 >> 4) + 0x8022db90) + -1;
    }
    *(undefined1 *)((int)puVar14 + 10) = 0xff;
    iVar5 = thunk_FUN_680a4708(puVar14[4],iVar5,(int)cVar9);
    if (iVar5 != cVar9) {
      return 2;
    }
    uVar10 = bStack_29 & 0xf0;
    *(byte *)((int)puVar14 + 6) = (byte)puVar14[2] & 0xf;
    if (uVar10 == 0x80) {
      *(undefined1 *)((int)puVar14 + 5) = *(undefined1 *)((int)puVar14 + 9);
      *(undefined1 *)(puVar14 + 2) = 0xff;
      *(undefined1 *)((int)puVar14 + 9) = *(undefined1 *)((int)puVar14 + 10);
      return 1;
    }
    if (uVar10 != 0x90) {
      *(undefined1 *)((int)puVar14 + 5) = *(undefined1 *)(((int)(uVar10 - 0xa0) >> 4) + 0x67fd6b20);
      *(byte *)((int)puVar14 + 9) = *(byte *)((int)puVar14 + 9) & 0x7f;
      *(byte *)((int)puVar14 + 10) = *(byte *)((int)puVar14 + 10) & 0x7f;
      return 1;
    }
    *(undefined1 *)((int)puVar14 + 5) = *(undefined1 *)((int)puVar14 + 9);
    if (*(char *)((int)puVar14 + 10) == '\0') {
      *(undefined1 *)(puVar14 + 2) = 0xff;
      uVar3 = 0x40;
    }
    else {
      *(char *)(puVar14 + 2) = *(char *)((int)puVar14 + 10);
      uVar3 = 0xff;
    }
    *(undefined1 *)((int)puVar14 + 9) = uVar3;
    return 1;
  }
  switch(uVar10) {
  case 0xf0:
  case 0xf7:
code_r0x67fd65d6:
    uVar10 = puVar14[4];
    iVar5 = thunk_FUN_680a4708(uVar10,&bStack_25,1);
    uVar12 = 0;
    if (iVar5 == 1) {
      do {
        if (-1 < (char)bStack_25) {
          uVar12 = uVar12 + bStack_25;
          break;
        }
        uVar12 = ((int)(char)bStack_25 & 0x7fU | uVar12) << 7;
        iVar5 = thunk_FUN_680a4708(uVar10,&bStack_25,1);
      } while (iVar5 == 1);
    }
    bVar2 = bStack_29;
    uVar15 = (ushort)uVar12;
    uVar11 = 4;
    if (bStack_29 == 0xf0) {
      uVar15 = uVar15 + 1;
    }
    uVar10 = FUN_680a8728(uVar15 + 4);
    puVar14[10] = uVar10;
    if (uVar10 != 0) {
      uVar12 = uVar12 & 0xffff;
      if (bVar2 == 0xf0) {
        iVar5 = uVar10 + 5;
        *(undefined1 *)(uVar10 + 4) = 0xf0;
      }
      else {
        iVar5 = uVar10 + 4;
      }
      uVar10 = thunk_FUN_680a4708(puVar14[4],iVar5,uVar12);
      if (uVar10 != uVar12) {
        FUN_680a8768(puVar14[10]);
        puVar14[10] = 0;
        return 2;
      }
      *(undefined2 *)((int)puVar14 + 5) = 0xf0;
      puVar14[2] = puVar14[10];
      *(uint *)puVar14[10] = (uint)uVar15;
      if (*(char *)(uVar12 + iVar5 + -1) == -9) {
        if (*(short *)((int)puVar14 + 0x42) == 1) {
          uVar4 = 3;
        }
        else {
          uVar4 = 0;
        }
        *(undefined2 *)((int)puVar14 + 0x42) = uVar4;
        return 1;
      }
      uVar11 = 1;
      if (*(short *)((int)puVar14 + 0x42) != 1) {
        *(undefined2 *)((int)puVar14 + 0x42) = 1;
        puVar14[0x14] = *puVar14;
        return 1;
      }
    }
    return uVar11;
  case 0xf1:
  case 0xf3:
    uVar10 = puVar14[4];
    uVar11 = 1;
    break;
  case 0xf2:
    uVar10 = puVar14[4];
    uVar11 = 2;
    break;
  case 0xf4:
  case 0xf5:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
  case 0xfd:
  case 0xfe:
    *(undefined1 *)((int)puVar14 + 5) = 0x80;
    return 1;
  case 0xf6:
    *(undefined2 *)((int)puVar14 + 5) = 0x92;
    return 1;
  case 0xff:
    *(undefined1 *)((int)puVar14 + 5) = 0xd1;
    iVar16 = *(int *)(param_1 + 0x18);
    iVar5 = thunk_FUN_680a4708(*(undefined4 *)(iVar16 + 0x10),(undefined1 *)(iVar16 + 6),1);
    if (iVar5 != 1) {
      return 2;
    }
    uVar11 = *(undefined4 *)(iVar16 + 0x10);
    iVar5 = thunk_FUN_680a4708(uVar11,&bStack_24,1);
    uVar10 = 0;
    if (iVar5 == 1) {
      do {
        if (-1 < (char)bStack_24) {
          uVar10 = uVar10 + bStack_24;
          break;
        }
        uVar10 = ((int)(char)bStack_24 & 0x7fU | uVar10) << 7;
        iVar5 = thunk_FUN_680a4708(uVar11,&bStack_24,1);
      } while (iVar5 == 1);
    }
    switch(*(undefined1 *)(iVar16 + 6)) {
    case 0:
      if ((uVar10 & 0xffff) == 0) {
        uVar15 = 0;
      }
      else {
        uVar11 = *(undefined4 *)(iVar16 + 0x10);
        iVar5 = (uVar10 & 0xffff) + 1;
        uVar15 = 0;
        do {
          thunk_FUN_680a4708(uVar11,&bStack_23,1);
          iVar5 = iVar5 + -1;
          uVar15 = (ushort)bStack_23 | uVar15 << 8;
        } while (1 < iVar5);
      }
      *(ushort *)(iVar16 + 0x14) = uVar15;
      *(ushort *)(iVar16 + 8) = uVar15;
      return 1;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x7f:
      iVar5 = FUN_680a8728(uVar10 + 4 & 0xffff);
      *(int *)(iVar16 + 0x28) = iVar5;
      if (iVar5 != 0) {
        uVar10 = uVar10 & 0xffff;
        uVar12 = thunk_FUN_680a4708(*(undefined4 *)(iVar16 + 0x10),iVar5 + 4,uVar10);
        if (uVar12 != uVar10) {
          FUN_680a8768();
          *(undefined4 *)(iVar16 + 0x28) = 0;
          return 2;
        }
        *(uint **)(iVar16 + 8) = *(uint **)(iVar16 + 0x28);
        **(uint **)(iVar16 + 0x28) = uVar10;
        return 1;
      }
      break;
    default:
      FUN_680a4738(*(undefined4 *)(iVar16 + 0x10),1,uVar10 & 0xffff,0,1);
      *(undefined1 *)(iVar16 + 5) = 0x80;
      return 1;
    case 0x20:
      if ((uVar10 & 0xffff) == 0) {
        uStack_22 = 0;
      }
      else {
        uVar11 = *(undefined4 *)(iVar16 + 0x10);
        iVar5 = (uVar10 & 0xffff) + 1;
        do {
          thunk_FUN_680a4708(uVar11,&uStack_22,1);
          iVar5 = iVar5 + -1;
        } while (1 < iVar5);
      }
      *(undefined1 *)(iVar16 + 0x16) = uStack_22;
      *(undefined1 *)(iVar16 + 8) = uStack_22;
      return 1;
    case 0x2f:
      *(undefined2 *)(iVar16 + 0x42) = 4;
      return 0;
    case 0x51:
      if ((uVar10 & 0xffff) == 0) {
        uVar10 = 0;
      }
      else {
        uVar11 = *(undefined4 *)(iVar16 + 0x10);
        iVar5 = (uVar10 & 0xffff) + 1;
        uVar10 = 0;
        do {
          thunk_FUN_680a4708(uVar11,&bStack_21,1);
          iVar5 = iVar5 + -1;
          uVar10 = (uint)bStack_21 | uVar10 << 8;
        } while (1 < iVar5);
      }
      *(uint *)(iVar16 + 0x18) = uVar10;
      puVar14 = (uint *)FUN_680a8728(0xc);
      *(uint **)(iVar16 + 0x28) = puVar14;
      if (puVar14 != (uint *)0x0) {
        *(uint **)(iVar16 + 8) = puVar14;
        *puVar14 = *(ushort *)(param_1 + 0x1c) / 0x18;
        *(int *)(*(int *)(iVar16 + 8) + 4) = (int)uVar10 / 1000;
        return 1;
      }
      break;
    case 0x54:
      uVar12 = thunk_FUN_680a4708(*(undefined4 *)(iVar16 + 0x10),iVar16 + 0x1c,uVar10 & 0xffff);
      if (uVar12 == (uVar10 & 0xffff)) {
        return 1;
      }
      break;
    case 0x58:
      uVar12 = thunk_FUN_680a4708(*(undefined4 *)(iVar16 + 0x10),iVar16 + 0x21,uVar10 & 0xffff);
      if (uVar12 != (uVar10 & 0xffff)) {
        return 2;
      }
      puVar7 = (ushort *)FUN_680a8728(4);
      *(ushort **)(iVar16 + 0x28) = puVar7;
      if (puVar7 == (ushort *)0x0) {
        return 4;
      }
      *(ushort **)(iVar16 + 8) = puVar7;
      *puVar7 = (ushort)*(byte *)(iVar16 + 0x21);
      *(ushort *)(*(int *)(iVar16 + 8) + 2) = (ushort)*(byte *)(iVar16 + 0x22);
      return 1;
    case 0x59:
      uVar12 = thunk_FUN_680a4708(*(undefined4 *)(iVar16 + 0x10),iVar16 + 0x25,uVar10 & 0xffff);
      if (uVar12 != (uVar10 & 0xffff)) {
        return 2;
      }
      puVar8 = (undefined2 *)FUN_680a8728(2);
      *(undefined2 **)(iVar16 + 0x28) = puVar8;
      if (puVar8 != (undefined2 *)0x0) {
        *(undefined2 **)(iVar16 + 8) = puVar8;
        *puVar8 = *(undefined2 *)(iVar16 + 0x25);
        return 1;
      }
    }
    return 4;
  default:
    goto LAB_67fd66b6;
  }
  FUN_680a4738(uVar10,uVar12,uVar11,0,1);
LAB_67fd66b6:
  *(undefined1 *)((int)puVar14 + 5) = 0x80;
  return 1;
}

