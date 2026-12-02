// FUN_680fe5a8 @ 0x680fe5a8 (70 bytes)

/* WARNING: Removing unreachable block (ram,0x6808a83c) */
/* WARNING: Removing unreachable block (ram,0x6808a85a) */
/* WARNING: Removing unreachable block (ram,0x6808a860) */
/* WARNING: Removing unreachable block (ram,0x6808a854) */

void FUN_680fe5a8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_68085638();
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_680a88f8(*puVar1);
    FUN_680a88f8(puVar1[1]);
    FUN_680a88f8(puVar1[2]);
    FUN_680a88f8(puVar1[3]);
    thunk_FUN_680a8768(puVar1);
  }
  func_0x68084770(0x802499cc);
  func_0x68084790(0x802499cc);
  iVar2 = 0;
  do {
    if (*(int *)(iVar2 * 4 + -0x7f4433cc) == 0) {
      if (*(char *)(iVar2 + -0x7f443304) != '\0') goto LAB_6808a814;
    }
    else {
      *(undefined4 *)(iVar2 * 4 + -0x7f4433cc) = 0;
LAB_6808a814:
      FUN_6806d870((int)(short)iVar2,0,0);
      *(undefined1 *)(iVar2 + -0x7f443304) = 0;
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x32) {
      return;
    }
  } while( true );
}

