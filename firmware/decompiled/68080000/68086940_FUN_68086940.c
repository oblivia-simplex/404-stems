// FUN_68086940 @ 0x68086940 (146 bytes)

/* WARNING: Removing unreachable block (ram,0x6808a83c) */
/* WARNING: Removing unreachable block (ram,0x6808a85a) */
/* WARNING: Removing unreachable block (ram,0x6808a860) */
/* WARNING: Removing unreachable block (ram,0x6808a854) */

void FUN_68086940(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 4 + -0x7f4433cc) == 0) {
      if (*(char *)(iVar1 + -0x7f443304) != '\0') goto LAB_6808a814;
    }
    else {
      *(undefined4 *)(iVar1 * 4 + -0x7f4433cc) = 0;
LAB_6808a814:
      FUN_6806d870((int)(short)iVar1,0,0);
      *(undefined1 *)(iVar1 + -0x7f443304) = 0;
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x32) {
      return;
    }
  } while( true );
}

