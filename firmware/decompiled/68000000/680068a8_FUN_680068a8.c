// FUN_680068a8 @ 0x680068a8 (496 bytes)

undefined4 * FUN_680068a8(undefined4 *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar7 = 0;
  uVar5 = *(byte *)((int)param_1 + 3) & 0x1f;
  bVar2 = (char)*(undefined2 *)((int)param_1 + 6) + DAT_80d3da78;
  iVar6 = 0xf;
  uVar3 = 0;
  do {
    iVar9 = uVar5 * 8 + 0x202af000 + iVar7;
    if (*(char *)(iVar9 + 7) == '\0') {
      iVar6 = iVar6 + -0xf;
      puVar4 = (undefined4 *)(uVar3 * 0x100 + 0x202af000 + uVar5 * 8);
LAB_68006a64:
      uVar8 = param_1[1];
      *puVar4 = *param_1;
      puVar4[1] = uVar8;
      iVar7 = iVar6 * 0x100 + 0x202af000 + uVar5 * 8;
      iVar9 = (uint)bVar2 * 0x20 + 0x202b7000;
      uVar1 = *(undefined1 *)(iVar9 + uVar5);
      *(char *)(iVar9 + uVar5) = (char)iVar6;
      *(undefined1 *)puVar4 = uVar1;
      *(byte *)(iVar7 + 4) = *(byte *)(iVar7 + 4) | 0x80;
      *(undefined1 *)((int)puVar4 + 6) = *(undefined1 *)((int)param_1 + 7);
      *(undefined1 *)((int)puVar4 + 7) = 1;
      return puVar4;
    }
    if (*(char *)(iVar9 + 0x107) == '\0') {
      iVar6 = iVar6 + -0xe;
      puVar4 = (undefined4 *)((uVar3 | 1) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0x207) == '\0') {
      iVar6 = iVar6 + -0xd;
      puVar4 = (undefined4 *)((uVar3 | 2) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0x307) == '\0') {
      iVar6 = iVar6 + -0xc;
      puVar4 = (undefined4 *)((uVar3 | 3) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0x407) == '\0') {
      iVar6 = iVar6 + -0xb;
      puVar4 = (undefined4 *)((uVar3 | 4) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0x507) == '\0') {
      iVar6 = iVar6 + -10;
      puVar4 = (undefined4 *)((uVar3 | 5) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0x607) == '\0') {
      iVar6 = iVar6 + -9;
      puVar4 = (undefined4 *)((uVar3 | 6) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0x707) == '\0') {
      iVar6 = iVar6 + -8;
      puVar4 = (undefined4 *)((uVar3 | 7) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0x807) == '\0') {
      iVar6 = iVar6 + -7;
      puVar4 = (undefined4 *)((uVar3 | 8) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0x907) == '\0') {
      iVar6 = iVar6 + -6;
      puVar4 = (undefined4 *)((uVar3 | 9) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0xa07) == '\0') {
      iVar6 = iVar6 + -5;
      puVar4 = (undefined4 *)((uVar3 | 10) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0xb07) == '\0') {
      iVar6 = iVar6 + -4;
      puVar4 = (undefined4 *)((uVar3 | 0xb) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0xc07) == '\0') {
      iVar6 = iVar6 + -3;
      puVar4 = (undefined4 *)((uVar3 | 0xc) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0xd07) == '\0') {
      iVar6 = iVar6 + -2;
      puVar4 = (undefined4 *)((uVar3 | 0xd) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0xe07) == '\0') {
      iVar6 = iVar6 + -1;
      puVar4 = (undefined4 *)(iVar9 + 0xe00);
      goto LAB_68006a64;
    }
    if (*(char *)(iVar9 + 0xf07) == '\0') {
      puVar4 = (undefined4 *)((uVar3 | 0xf) * 0x100 + 0x202af000 + uVar5 * 8);
      goto LAB_68006a64;
    }
    iVar7 = iVar7 + 0x1000;
    uVar3 = uVar3 + 0x10;
    iVar6 = iVar6 + 0x10;
    if (iVar7 == 0x8000) {
      return (undefined4 *)0x0;
    }
  } while( true );
}

