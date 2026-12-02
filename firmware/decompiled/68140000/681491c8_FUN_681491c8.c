// FUN_681491c8 @ 0x681491c8 (150 bytes)

/* WARNING: Removing unreachable block (ram,0x68094404) */
/* WARNING: Removing unreachable block (ram,0x6809441c) */
/* WARNING: Removing unreachable block (ram,0x6809446a) */
/* WARNING: Removing unreachable block (ram,0x6809451e) */
/* WARNING: Removing unreachable block (ram,0x68094532) */
/* WARNING: Removing unreachable block (ram,0x6809453e) */
/* WARNING: Removing unreachable block (ram,0x680945a8) */
/* WARNING: Removing unreachable block (ram,0x680945d4) */
/* WARNING: Removing unreachable block (ram,0x680945dc) */
/* WARNING: Removing unreachable block (ram,0x680945fc) */
/* WARNING: Removing unreachable block (ram,0x680943f8) */
/* WARNING: Removing unreachable block (ram,0x68094340) */
/* WARNING: Removing unreachable block (ram,0x68094356) */
/* WARNING: Removing unreachable block (ram,0x6809436a) */
/* WARNING: Removing unreachable block (ram,0x68094376) */
/* WARNING: Removing unreachable block (ram,0x68094384) */
/* WARNING: Removing unreachable block (ram,0x68094390) */
/* WARNING: Removing unreachable block (ram,0x680943ea) */
/* WARNING: Removing unreachable block (ram,0x680943f4) */
/* WARNING: Removing unreachable block (ram,0x68094314) */
/* WARNING: Removing unreachable block (ram,0x6809432c) */
/* WARNING: Removing unreachable block (ram,0x68094604) */
/* WARNING: Removing unreachable block (ram,0x68094626) */
/* WARNING: Removing unreachable block (ram,0x6809463c) */
/* WARNING: Removing unreachable block (ram,0x68094640) */
/* WARNING: Removing unreachable block (ram,0x6809467a) */
/* WARNING: Removing unreachable block (ram,0x68094686) */
/* WARNING: Removing unreachable block (ram,0x680946da) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681491c8(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  iVar1 = FUN_680a4788();
  if ((((iVar1 == 0) || (_DAT_805925a4 == 1)) &&
      (iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar1 < 1)) &&
     ((iVar1 = FUN_680839b0(0x82e0d660), iVar1 == 0 && (_DAT_805925a4 != 3)))) {
    FUN_6808a8c0(param_1,0);
  }
  post_cmd(0xe,1,0);
  iVar1 = func_0x6801cd28();
  if (iVar1 == 0) {
    iVar1 = func_0x6801db48();
    if (iVar1 == 0) {
      iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
      if (iVar1 != 0) {
        iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
        if (iVar1 == 2) {
          _DAT_805925f8 = 6;
        }
        iVar1 = FUN_68096e20(0x80591b24);
        if (iVar1 != 0) {
          FUN_6809a420(0x80591b24);
        }
        uStack_28 = 0x320000;
        uStack_24 = 0xffff;
        FUN_6809ef28(0x82e02518,&uStack_28,1);
        FUN_68021448();
        _DAT_802496f0 = 0xffff;
      }
      return;
    }
    DAT_805925e4 = 0;
    return;
  }
  uRam805925e5 = 0;
  return;
}

