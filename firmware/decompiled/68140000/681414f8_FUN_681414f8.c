// FUN_681414f8 @ 0x681414f8 (522 bytes)

undefined4 FUN_681414f8(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  
  if (*(short *)(param_1 + 0x2364) == 0) {
    return 0xffffffff;
  }
  psVar6 = (short *)(param_1 + 0x2224);
  uVar3 = *(undefined2 *)(param_1 + 0x2316);
  psVar6[0] = 0;
  psVar6[1] = 0;
  *(undefined2 *)(param_1 + 0x22cc) = uVar3;
  *(undefined4 *)(param_1 + 0x22f0) = *(undefined4 *)(param_1 + 0x22bc);
  *(undefined4 *)(param_1 + 0x22f4) = *(undefined4 *)(param_1 + 0x22c0);
  *(undefined4 *)(param_1 + 0x22c8) = *(undefined4 *)(param_1 + 0x2312);
  *(undefined2 *)(param_1 + 0x22c6) = *(undefined2 *)(param_1 + 0x2310);
  *(undefined2 *)(param_1 + 0x22c4) = *(undefined2 *)(param_1 + 0x230e);
  *(undefined4 *)(param_1 + 0x22d0) = *(undefined4 *)(param_1 + 0x2270);
  *(undefined4 *)(param_1 + 0x22d4) = *(undefined4 *)(param_1 + 0x2274);
  *(undefined4 *)(param_1 + 0x22d8) = *(undefined4 *)(param_1 + 0x2278);
  *(undefined4 *)(param_1 + 0x22dc) = *(undefined4 *)(param_1 + 0x227c);
  *(undefined4 *)(param_1 + 0x22e0) = *(undefined4 *)(param_1 + 0x2280);
  *(undefined4 *)(param_1 + 0x22e4) = *(undefined4 *)(param_1 + 0x22b0);
  *(undefined4 *)(param_1 + 0x22e8) = *(undefined4 *)(param_1 + 0x22b4);
  *(undefined4 *)(param_1 + 0x22ec) = *(undefined4 *)(param_1 + 0x22b8);
  *(undefined4 *)(param_1 + 0x2228) = 0;
  *(undefined4 *)(param_1 + 0x222c) = 0;
  *(undefined4 *)(param_1 + 0x2230) = 0;
  *(undefined4 *)(param_1 + 0x2234) = 0;
  *(undefined4 *)(param_1 + 0x2238) = 0;
  *(undefined4 *)(param_1 + 0x223c) = 0;
  *(undefined4 *)(param_1 + 0x2240) = 0;
  thunk_EXT_FUN_0000f84a(param_1 + 0x2244,0x40,0xff);
  thunk_EXT_FUN_0000f89e(param_1 + 0x2284,0x40);
  *(undefined4 *)(param_1 + 0x2314) = 0;
  *(undefined4 *)(param_1 + 0x2310) = 0;
  *(undefined4 *)(param_1 + 0x230c) = 0;
  *(undefined4 *)(param_1 + 0x2308) = 0;
  *(undefined4 *)(param_1 + 0x2304) = 0;
  *(undefined4 *)(param_1 + 0x2300) = 0;
  *(undefined4 *)(param_1 + 0x22fc) = 0;
  *(undefined4 *)(param_1 + 0x22f8) = 0;
  iVar4 = FUN_681410b8(param_1,param_2,*(undefined4 *)(param_1 + 0x235c),
                       *(undefined2 *)(param_1 + 0x2360),0);
  uVar1 = *psVar6 >> 0xf;
  uVar2 = *(short *)(param_1 + 0x2226) >> 0xf;
  *(ushort *)(param_1 + 0x22f8) = *psVar6 + uVar1 ^ uVar1;
  uVar1 = *(short *)(param_1 + 0x2228) >> 0xf;
  *(ushort *)(param_1 + 0x22fa) = *(short *)(param_1 + 0x2226) + uVar2 ^ uVar2;
  uVar2 = *(short *)(param_1 + 0x222a) >> 0xf;
  *(ushort *)(param_1 + 0x22fc) = *(short *)(param_1 + 0x2228) + uVar1 ^ uVar1;
  uVar1 = *(short *)(param_1 + 0x222c) >> 0xf;
  *(ushort *)(param_1 + 0x22fe) = *(short *)(param_1 + 0x222a) + uVar2 ^ uVar2;
  uVar2 = *(short *)(param_1 + 0x222e) >> 0xf;
  *(ushort *)(param_1 + 0x2300) = *(short *)(param_1 + 0x222c) + uVar1 ^ uVar1;
  uVar1 = *(short *)(param_1 + 0x2230) >> 0xf;
  *(ushort *)(param_1 + 0x2302) = *(short *)(param_1 + 0x222e) + uVar2 ^ uVar2;
  uVar2 = *(short *)(param_1 + 0x2232) >> 0xf;
  *(ushort *)(param_1 + 0x2304) = *(short *)(param_1 + 0x2230) + uVar1 ^ uVar1;
  uVar1 = *(short *)(param_1 + 0x2234) >> 0xf;
  *(ushort *)(param_1 + 0x2306) = *(short *)(param_1 + 0x2232) + uVar2 ^ uVar2;
  uVar2 = *(short *)(param_1 + 0x2236) >> 0xf;
  *(ushort *)(param_1 + 0x2308) = *(short *)(param_1 + 0x2234) + uVar1 ^ uVar1;
  uVar1 = *(short *)(param_1 + 0x2238) >> 0xf;
  *(ushort *)(param_1 + 0x230a) = *(short *)(param_1 + 0x2236) + uVar2 ^ uVar2;
  uVar2 = *(short *)(param_1 + 0x223a) >> 0xf;
  *(ushort *)(param_1 + 0x230c) = *(short *)(param_1 + 0x2238) + uVar1 ^ uVar1;
  uVar1 = *(short *)(param_1 + 0x223c) >> 0xf;
  *(ushort *)(param_1 + 0x230e) = *(short *)(param_1 + 0x223a) + uVar2 ^ uVar2;
  uVar2 = *(short *)(param_1 + 0x223e) >> 0xf;
  *(ushort *)(param_1 + 0x2310) = *(short *)(param_1 + 0x223c) + uVar1 ^ uVar1;
  uVar1 = *(short *)(param_1 + 0x2240) >> 0xf;
  *(ushort *)(param_1 + 0x2312) = *(short *)(param_1 + 0x223e) + uVar2 ^ uVar2;
  *(ushort *)(param_1 + 0x2314) = *(short *)(param_1 + 0x2240) + uVar1 ^ uVar1;
  uVar1 = *(short *)(param_1 + 0x2242) >> 0xf;
  *(ushort *)(param_1 + 0x2316) = *(short *)(param_1 + 0x2242) + uVar1 ^ uVar1;
  iVar5 = FUN_68140b50(param_1);
  if (iVar4 == 0 || iVar5 == 0) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 0x235c) = *(int *)(param_1 + 0x235c) + 0xf00;
  return 1;
}

