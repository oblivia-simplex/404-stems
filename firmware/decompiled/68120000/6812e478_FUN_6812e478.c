// FUN_6812e478 @ 0x6812e478 (146 bytes)

/* WARNING: Possible PIC construction at 0x6812e480: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x6812e484) */
/* WARNING: Removing unreachable block (ram,0x68091ce8) */
/* WARNING: Removing unreachable block (ram,0x68091cf0) */
/* WARNING: Removing unreachable block (ram,0x68091cf8) */
/* WARNING: Removing unreachable block (ram,0x68091d00) */
/* WARNING: Removing unreachable block (ram,0x68091d08) */
/* WARNING: Removing unreachable block (ram,0x68091ca8) */
/* WARNING: Removing unreachable block (ram,0x68091cac) */
/* WARNING: Removing unreachable block (ram,0x68091cb0) */
/* WARNING: Removing unreachable block (ram,0x68091cb4) */
/* WARNING: Removing unreachable block (ram,0x68091cb8) */
/* WARNING: Removing unreachable block (ram,0x68091cbc) */
/* WARNING: Removing unreachable block (ram,0x68091cc0) */
/* WARNING: Removing unreachable block (ram,0x68091cc4) */
/* WARNING: Removing unreachable block (ram,0x68091cc8) */
/* WARNING: Removing unreachable block (ram,0x68091ccc) */
/* WARNING: Removing unreachable block (ram,0x68091cd0) */
/* WARNING: Removing unreachable block (ram,0x68091cd4) */
/* WARNING: Removing unreachable block (ram,0x68091cdc) */
/* WARNING: Removing unreachable block (ram,0x68091cde) */
/* WARNING: Removing unreachable block (ram,0x68091d0c) */
/* WARNING: Removing unreachable block (ram,0x68091d04) */
/* WARNING: Removing unreachable block (ram,0x68091cfc) */
/* WARNING: Removing unreachable block (ram,0x68091cf4) */
/* WARNING: Removing unreachable block (ram,0x68091cec) */
/* WARNING: Removing unreachable block (ram,0x68091ce4) */

bool FUN_6812e478(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc) & 8;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (uVar1 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
    return true;
  }
  return uVar1 == 0;
}

