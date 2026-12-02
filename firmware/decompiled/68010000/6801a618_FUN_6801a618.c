// FUN_6801a618 @ 0x6801a618 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6801a618(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_1b [11];
  
  puVar1 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar2 = FUN_680a88b8(4);
  *puVar1 = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[1] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[2] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[3] = uVar2;
                    /* "%010d" */
  thunk_EXT_FUN_0000e680(auStack_1b,s__010d_6801a68c,_DAT_80bccf08);
  FUN_68091fb8(puVar1,0x205,auStack_1b,10);
  FUN_680a88f8(*puVar1);
  FUN_680a88f8(puVar1[1]);
  FUN_680a88f8(puVar1[2]);
  FUN_680a88f8(puVar1[3]);
  thunk_FUN_680a8768(puVar1);
  return;
}

