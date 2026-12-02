// FUN_68140b50 @ 0x68140b50 (886 bytes)

byte FUN_68140b50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iRam80b6c3dc = *(int *)(param_1 + 0x22e4);
  iRam80b6c3e0 = *(int *)(param_1 + 0x22e8);
  iRam80b6c3e4 = *(int *)(param_1 + 0x22ec);
  iRam80b6c3e8 = *(int *)(param_1 + 0x22f0);
  iRam80b6c3ec = *(int *)(param_1 + 0x22f4);
  uRam80b49998 = *(undefined4 *)(param_1 + 0x22d0);
  uRam80b4999c = *(undefined4 *)(param_1 + 0x22d4);
  uRam80b499a0 = *(undefined4 *)(param_1 + 0x22d8);
  uRam80b499a4 = *(undefined4 *)(param_1 + 0x22dc);
  uRam80b499a8 = *(undefined4 *)(param_1 + 0x22e0);
  iRam80b4994c = (int)*(short *)(param_1 + 0x22c8);
  iRam80b49954 = (int)*(short *)(param_1 + 0x22cc);
  uRam80b6c400 = *(undefined4 *)(param_1 + 0x2294);
  iRam80b49948 = (int)*(short *)(param_1 + 0x22c6);
  uRam80b6c3f4 = *(undefined4 *)(param_1 + 0x2288);
  uRam80b6c3f8 = *(undefined4 *)(param_1 + 0x228c);
  uRam80b6c3fc = *(undefined4 *)(param_1 + 0x2290);
  uRam80b6c3f0 = *(undefined4 *)(param_1 + 0x2284);
  uRam80b6c404 = *(undefined4 *)(param_1 + 0x2298);
  uRam80b6c410 = *(undefined4 *)(param_1 + 0x22a4);
  uRam80b6c414 = *(undefined4 *)(param_1 + 0x22a8);
  uRam80b6c420 = *(undefined4 *)(param_1 + 0x22b4);
  uRam80b6c424 = *(undefined4 *)(param_1 + 0x22b8);
  uRam80b6c408 = *(undefined4 *)(param_1 + 0x229c);
  uRam80b6c418 = *(undefined4 *)(param_1 + 0x22ac);
  uRam80b6c428 = *(undefined4 *)(param_1 + 0x22bc);
  iRam80b49944 = (int)*(short *)(param_1 + 0x22c4);
  uRam80b6c40c = *(undefined4 *)(param_1 + 0x22a0);
  uRam80b6c41c = *(undefined4 *)(param_1 + 0x22b0);
  uRam80b6c42c = *(undefined4 *)(param_1 + 0x22c0);
  uRam80b499ac = *(undefined4 *)(param_1 + 0x2244);
  uRam80b499bc = *(undefined4 *)(param_1 + 0x2254);
  uRam80b499c4 = *(undefined4 *)(param_1 + 0x225c);
  uRam80b499cc = *(undefined4 *)(param_1 + 0x2264);
  uRam80b499d4 = *(undefined4 *)(param_1 + 0x226c);
  uRam80b499dc = *(undefined4 *)(param_1 + 0x2274);
  uRam80b499e4 = *(undefined4 *)(param_1 + 0x227c);
  uRam80b499e8 = *(undefined4 *)(param_1 + 0x2280);
  iRam80b49950 = (int)*(short *)(param_1 + 0x22ca);
  iRam80b49958 = (int)*(short *)(param_1 + 0x22f8);
  iRam80b4995c = (int)*(short *)(param_1 + 0x22fa);
  iRam80b49960 = (int)*(short *)(param_1 + 0x22fc);
  iRam80b49964 = (int)*(short *)(param_1 + 0x22fe);
  iRam80b49968 = (int)*(short *)(param_1 + 0x2300);
  iRam80b4996c = (int)*(short *)(param_1 + 0x2302);
  iRam80b49970 = (int)*(short *)(param_1 + 0x2304);
  iRam80b49974 = (int)*(short *)(param_1 + 0x2306);
  iRam80b49978 = (int)*(short *)(param_1 + 0x2308);
  iRam80b4997c = (int)*(short *)(param_1 + 0x230a);
  iRam80b49980 = (int)*(short *)(param_1 + 0x230c);
  iRam80b49984 = (int)*(short *)(param_1 + 0x230e);
  iRam80b49988 = (int)*(short *)(param_1 + 0x2310);
  iRam80b4998c = (int)*(short *)(param_1 + 0x2312);
  iRam80b49990 = (int)*(short *)(param_1 + 0x2314);
  iRam80b49994 = (int)*(short *)(param_1 + 0x2316);
  iVar1 = (int)*(char *)(param_1 + 0x2359);
  uRam80b499b4 = *(undefined4 *)(param_1 + 0x224c);
  uVar12 = 0;
  uRam80b499b0 = *(undefined4 *)(param_1 + 0x2248);
  uRam80b499b8 = *(undefined4 *)(param_1 + 0x2250);
  uRam80b499c0 = *(undefined4 *)(param_1 + 0x2258);
  uRam80b499c8 = *(undefined4 *)(param_1 + 0x2260);
  uRam80b499d0 = *(undefined4 *)(param_1 + 0x2268);
  uRam80b499d8 = *(undefined4 *)(param_1 + 0x2270);
  uRam80b499e0 = *(undefined4 *)(param_1 + 0x2278);
  bVar16 = true;
  cVar8 = *(char *)(param_1 + 0x2358);
  iVar3 = iRam80b6c3dc;
  iVar2 = iRam80b6c3e0;
  iVar5 = iRam80b49944;
  iVar9 = iRam80b49950;
  iVar10 = iRam80b6c3e8;
  iVar14 = iRam80b6c3e4;
  iVar15 = iRam80b49948;
  iStack_30 = iRam80b6c3ec;
  iStack_2c = iRam80b49954;
  iStack_28 = iRam80b4994c;
  do {
    iVar13 = iVar10;
    iVar6 = iVar9;
    if (iVar5 <= iVar15) {
      iVar5 = iVar15;
    }
    if (iVar5 < iStack_28) {
      iVar5 = iStack_28;
    }
    iVar9 = iStack_2c;
    if (iStack_2c < iVar6) {
      iVar9 = iVar6;
    }
    iVar11 = *(int *)(uVar12 * 4 + -0x7f4b66a8);
    iVar10 = *(int *)(uVar12 * 4 + -0x7f4b6660);
    iVar4 = *(int *)(uVar12 * 4 + -0x7f493c10);
    uRam80591814 = iVar10 - *(int *)(param_1 + cVar8 * 4 + 0x2318);
    if (iVar9 < iVar11) {
      iVar9 = iVar11;
    }
    if (0xc0f < uRam80591814) {
      iVar3 = iVar3 + iVar2 + iVar14;
      iVar7 = iVar4 + iStack_30 + iVar13;
      if ((((iVar3 == 0) && (iVar7 != 0)) || ((iVar5 == 0 && (iVar9 != 0)))) ||
         (((iVar3 != 0 && (*(int *)(iVar1 * 4 + -0x7fde8838) < (iVar7 * 10) / iVar3)) &&
          (*(int *)(iVar1 * 4 + -0x7fde8860) <= iVar9)))) {
        cVar8 = cVar8 + '\x01';
        *(char *)(param_1 + 0x2358) = cVar8;
        *(int *)(param_1 + cVar8 * 4 + 0x2318) = iVar10;
      }
      else if (((iVar5 != 0) && (0xd7 < iVar9)) &&
              (*(int *)(iVar1 * 4 + -0x7fde8888) < (iVar9 * 10) / iVar5)) {
        cVar8 = cVar8 + '\x01';
        *(char *)(param_1 + 0x2358) = cVar8;
        *(int *)(param_1 + cVar8 * 4 + 0x2318) = iVar10;
      }
      if (cVar8 == '\x0f') break;
    }
    bVar16 = uVar12 < 0xf;
    uVar12 = uVar12 + 1;
    iVar3 = iVar2;
    iVar2 = iVar14;
    iVar5 = iVar15;
    iVar9 = iStack_2c;
    iVar10 = iStack_30;
    iVar14 = iVar13;
    iVar15 = iStack_28;
    iStack_30 = iVar4;
    iStack_2c = iVar11;
    iStack_28 = iVar6;
  } while (uVar12 != 0x10);
  return ~bVar16 & 1;
}

