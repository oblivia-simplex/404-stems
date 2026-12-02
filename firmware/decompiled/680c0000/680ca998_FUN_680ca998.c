// FUN_680ca998 @ 0x680ca998 (62 bytes)

/* WARNING: Removing unreachable block (ram,0x6808a83c) */
/* WARNING: Removing unreachable block (ram,0x6808a85a) */
/* WARNING: Removing unreachable block (ram,0x6808a860) */
/* WARNING: Removing unreachable block (ram,0x6808a854) */

void FUN_680ca998(void)

{
  undefined4 *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  
  sVar2 = sRam80b49778 + 1;
  uVar3 = sRam80b49778 + 1;
  sRam80b49778 = sVar2;
  if (1 < uVar3) {
    puVar1 = (undefined4 *)FUN_680a88b8(4);
    *puVar1 = 0xff01;
    FUN_6809eeb0(puVar1,4);
    FUN_680a88f8(puVar1);
  }
  iVar4 = 0;
  do {
    if (*(int *)(iVar4 * 4 + -0x7f4433cc) == 0) {
      if (*(char *)(iVar4 + -0x7f443304) != '\x01') goto LAB_6808a814;
    }
    else {
      *(undefined4 *)(iVar4 * 4 + -0x7f4433cc) = 0;
LAB_6808a814:
      FUN_6806d870((int)(short)iVar4,1,0);
      *(undefined1 *)(iVar4 + -0x7f443304) = 1;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x32) {
      return;
    }
  } while( true );
}

