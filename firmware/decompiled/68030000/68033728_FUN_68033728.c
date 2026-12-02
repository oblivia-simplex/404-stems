// FUN_68033728 @ 0x68033728 (2508 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68033728(undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  switch(param_3) {
  case 0:
    if (param_4 == 0) {
      *(undefined1 *)(param_2 + 1) = 0;
      uVar1 = 0x614c;
LAB_68034524:
      *param_2 = uVar1 | 0x74730000;
      return;
    }
    goto switchD_68033730_caseD_a;
  case 1:
    if (param_4 == 2) {
      *(undefined4 *)((int)param_2 + 3) = 0x6c6175;
      *param_2 = 0x756e614d;
      return;
    }
    if (param_4 == 1) goto LAB_68033b92;
    if (param_4 == 0) goto LAB_68034194;
    break;
  case 2:
    if (param_4 == 0) {
LAB_68034194:
      *(undefined2 *)(param_2 + 1) = 0x68;
      *param_2 = 0x63746143;
      return;
    }
LAB_68033b92:
    *(undefined4 *)((int)param_2 + 3) = 0x746365;
    *param_2 = 0x65726944;
    return;
  case 3:
    switch(param_4) {
    case 0:
      *param_2 = 0x6e694c;
      return;
    case 1:
      *param_2 = 0x707845;
      return;
    case 2:
      *param_2 = 0x676f4c;
      return;
    case 3:
      *param_2 = 0x786946;
      return;
    }
    break;
  case 4:
  case 5:
    thunk_EXT_FUN_0000e680(param_2,s__s_d_s_s_d_8024087d + 8,*(undefined1 *)(param_4 + 0x8022daa0));
    return;
  default:
                    /* "%4ld" */
    thunk_EXT_FUN_0000e680(param_2,s__4ld_8023ddbd,param_4);
    return;
  case 8:
    if (param_4 != 0) goto switchD_68033bba_caseD_0;
    goto switchD_68033be6_caseD_0;
  case 9:
    switch(param_4) {
    case 0:
      goto switchD_68033bba_caseD_0;
    case 1:
      param_2[1] = 0x59414c;
      *param_2 = 0x50434552;
      return;
    case 2:
      goto switchD_68033be6_caseD_0;
    case 3:
      *(undefined4 *)((int)param_2 + 3) = 0x535941;
      *param_2 = 0x41574c41;
      return;
    }
    break;
  case 10:
    goto switchD_68033730_caseD_a;
  case 0xb:
    switch(param_4) {
    case 0:
      goto switchD_68033be6_caseD_0;
    case 1:
      *(undefined4 *)((int)param_2 + 3) = 0x534145;
      uVar1 = 0x2031;
      break;
    case 2:
      *(undefined4 *)((int)param_2 + 3) = 0x534145;
      uVar1 = 0x2032;
      break;
    case 3:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x54494157;
      return;
    default:
      goto switchD_68033eb4_default;
    }
    *param_2 = uVar1 | 0x454d0000;
    return;
  case 0xc:
    switch(param_4) {
    case 0:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x6f747541;
      return;
    case 1:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x6c616e72;
      *param_2 = 0x65746e49;
      return;
    case 2:
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x4944494d;
      return;
    case 3:
      *param_2 = 0x425355;
      return;
    }
    goto switchD_68033eb4_default;
  case 0xd:
    goto joined_r0x68033c3e;
  case 0xf:
                    /* "%4ld" */
    thunk_EXT_FUN_0000e680(param_2,s__4ld_8023ddbd,param_4 + 1);
    return;
  case 0x11:
  case 0x12:
    goto joined_r0x68033db6;
  case 0x13:
    if (param_4 == 0) {
      param_2[1] = 0x636972;
      *param_2 = 0x656e6547;
      return;
    }
    *(undefined4 *)((int)param_2 + 3) = 0x726f64;
    *param_2 = 0x646e6556;
    return;
  case 0x14:
    switch(param_4) {
    case 0:
      goto switchD_68033eb4_caseD_2;
    case 1:
      goto switchD_68033e92_caseD_1;
    case 2:
switchD_68033e92_caseD_2:
      *(undefined2 *)(param_2 + 1) = 0x42;
      uVar1 = 0x312b;
      goto LAB_680341c8;
    case 3:
      *(undefined2 *)(param_2 + 1) = 0x42;
      uVar1 = 0x202d;
      goto LAB_680341d8;
    case 4:
      goto switchD_68033efa_caseD_2;
    case 5:
switchD_68033efa_caseD_3:
      *(undefined2 *)(param_2 + 1) = 0x42;
      *param_2 = 0x6438312d;
      return;
    default:
      break;
    }
  case 0x15:
    if (param_4 == 2) {
      *(undefined2 *)(param_2 + 1) = 0x42;
      *param_2 = 0x6434322d;
      return;
    }
    if (param_4 != 1) {
LAB_68033edc:
      if (param_4 != 0) {
        return;
      }
switchD_68033eb4_caseD_2:
      *(undefined2 *)(param_2 + 1) = 0x42;
      *param_2 = 0x64302020;
      return;
    }
switchD_68033efa_caseD_2:
    *(undefined2 *)(param_2 + 1) = 0x42;
    uVar1 = 0x312d;
LAB_680341c8:
    *param_2 = uVar1 | 0x64320000;
    return;
  case 0x16:
joined_r0x68033c3e:
    if (param_4 == 1) goto switchD_68033bba_caseD_0;
    if (param_4 != 0) goto switchD_68033eb4_default;
    goto switchD_68033be6_caseD_0;
  case 0x17:
    switch(param_4) {
    case 0:
      *(undefined2 *)(param_2 + 1) = 0x42;
      *param_2 = 0x6430322d;
      return;
    case 1:
      *(undefined2 *)(param_2 + 1) = 0x42;
      *param_2 = 0x6430312d;
      return;
    case 2:
      goto switchD_68033eb4_caseD_2;
    case 3:
      *(undefined2 *)(param_2 + 1) = 0x42;
      *param_2 = 0x6430312b;
      return;
    }
    goto switchD_68033eb4_default;
  case 0x18:
    if (param_4 == 2) goto switchD_68033e92_caseD_2;
    if (param_4 != 1) goto LAB_68033edc;
switchD_68033e92_caseD_1:
    *(undefined2 *)(param_2 + 1) = 0x42;
    uVar1 = 0x202b;
LAB_680341d8:
    *param_2 = uVar1 | 0x64360000;
    return;
  case 0x19:
    switch(param_4) {
    case 0:
      *(undefined2 *)(param_2 + 1) = 0x46;
      *param_2 = 0x464f2020;
      return;
    case 1:
      *(undefined2 *)(param_2 + 1) = 0x42;
      *param_2 = 0x6439202d;
      return;
    case 2:
      goto switchD_68033efa_caseD_2;
    case 3:
      goto switchD_68033efa_caseD_3;
    case 4:
      *(undefined2 *)(param_2 + 1) = 0x66;
      *param_2 = 0x6e492d20;
      return;
    default:
      break;
    }
  case 0x1a:
    if (param_4 == 1) goto switchD_68033be6_caseD_0;
    goto joined_r0x68033dcc;
  case 0x1b:
    switch(param_4) {
    case 0:
      thunk_EXT_FUN_0000e680(param_2,0x8023f338,100,199);
      return;
    case 1:
      thunk_EXT_FUN_0000e680(param_2,0x8023f338,0x50,0x9f);
      return;
    case 2:
      thunk_EXT_FUN_0000e680(param_2,0x8023f338,0x46,0x8b);
      return;
    case 3:
      thunk_EXT_FUN_0000e680(param_2,0x8023f338,0x32,99);
      return;
    }
    break;
  case 0x20:
    if (param_4 == 2) {
      *(undefined4 *)((int)param_2 + 3) = 0x6e696d;
      *param_2 = 0x6d203031;
      return;
    }
    if (param_4 == 1) {
      *(undefined2 *)(param_2 + 1) = 0x6e;
      uVar1 = 0x2035;
    }
    else {
      if (param_4 != 0) {
        return;
      }
      *(undefined2 *)(param_2 + 1) = 0x6e;
      uVar1 = 0x2031;
    }
LAB_6803450a:
    *param_2 = uVar1 | 0x696d0000;
    return;
  case 0x22:
    if (param_4 != 1) {
      if (param_4 == 0) {
        *param_2 = 0x4c4c41;
        return;
      }
      goto switchD_68033eb4_default;
    }
    *param_2 = 0x535542;
    break;
  case 0x23:
    if (param_4 == 5) {
LAB_6803418c:
      *(undefined2 *)param_2 = 0x42;
      return;
    }
    if (param_4 == 0) {
LAB_6803404c:
      *(undefined2 *)param_2 = 0x41;
      return;
    }
switchD_68033eb4_default:
    param_2[1] = 0x44494c;
    *param_2 = 0x41564e49;
    return;
  case 0x24:
    if (param_4 == 1) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x32302e31;
      return;
    }
    if (param_4 == 0) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x31302e31;
      return;
    }
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x1c4:
    thunk_EXT_FUN_0000f4a8(param_2,*(undefined4 *)(param_4 * 4 + -0x7fdf4b64));
    return;
  case 0x2a:
    thunk_EXT_FUN_0000f4a8
              (param_2,*(undefined4 *)(*(int *)(param_4 * 4 + -0x7fdba314) * 4 + -0x7fdf4b64));
    return;
  case 0x2b:
    if (param_4 == 2) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x32535542;
      return;
    }
    if (param_4 == 1) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x31535542;
      return;
    }
    goto joined_r0x68034000;
  case 0x2c:
    if (param_4 == 0) {
      *(undefined4 *)((int)param_2 + 3) = 0x737361;
      *param_2 = 0x61707942;
      return;
    }
    goto switchD_68033730_caseD_a;
  case 0xd6:
    if (param_4 == 0) {
      *(undefined4 *)((int)param_2 + 3) = 0x676972;
      *param_2 = 0x72746552;
      return;
    }
    *(undefined1 *)(param_2 + 2) = 0;
    param_2[1] = 0x6b636142;
    goto LAB_680342b4;
  case 0x134:
  case 0x135:
  case 0x136:
  case 0x138:
    if (param_4 == 0x80) {
      *(undefined2 *)(param_2 + 1) = 0x65;
      *param_2 = 0x74696857;
      return;
    }
    if (param_4 != 0) {
      thunk_EXT_FUN_0000e680(param_2,s__s_d_s_s_d_8024087d + 8,param_4);
      return;
    }
LAB_68034140:
    param_2[1] = 0x746c75;
    *param_2 = 0x61666544;
    return;
  case 0x137:
    if (param_4 == 2) {
      *(undefined4 *)((int)param_2 + 3) = 0x454c50;
      *param_2 = 0x504d4153;
      return;
    }
    if (param_4 == 1) {
      *param_2 = 0x444150;
      return;
    }
    if (param_4 == 0) {
      *param_2 = 0x535542;
      return;
    }
    break;
  case 0x13c:
    switch(param_4) {
    case 0:
      param_2[1] = 0x657661;
      *param_2 = 0x52646c4f;
      return;
    case 1:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x69726f6e;
      uVar1 = 0x614e;
      goto LAB_6803450a;
    case 2:
      *(undefined4 *)((int)param_2 + 3) = 0x6d6f74;
      uVar1 = 0x7543;
      goto LAB_68034524;
    case 3:
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x46464f20;
      *param_2 = 0x70736944;
      return;
    }
    break;
  case 0x13d:
    if (param_4 == 1) {
      *(undefined4 *)((int)param_2 + 3) = 0x726574;
      uVar1 = 0x614d;
      goto LAB_68034524;
    }
    if (param_4 == 0) {
      param_2[1] = 0x6e6850;
      *param_2 = 0x2b74734d;
      return;
    }
    break;
  case 0x13e:
    goto joined_r0x68033db6;
  case 0x13f:
    if (param_4 == 1) {
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x5853;
      return;
    }
    if (param_4 == 0) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x49494b4d;
      return;
    }
    break;
  case 0x140:
    if (param_4 == 2) goto switchD_68033be6_caseD_0;
    if (param_4 == 1) {
      *(undefined2 *)(param_2 + 1) = 0x74;
      *param_2 = 0x726f6853;
      return;
    }
    if (param_4 == 0) {
      *(undefined4 *)((int)param_2 + 3) = 0x6c616d;
      *param_2 = 0x6d726f4e;
      return;
    }
    break;
  case 0x141:
    if (param_4 == 2) {
      *(undefined4 *)((int)param_2 + 3) = 0x726570;
      *param_2 = 0x706f6f4c;
      return;
    }
    if (param_4 == 1) {
      *(undefined1 *)(param_2 + 2) = 0;
      uVar1 = 0x676e6f4c;
    }
    else {
      if (param_4 != 0) {
        return;
      }
      uVar1 = 0x666544;
    }
    param_2[1] = uVar1;
    *param_2 = 0x20534253;
    return;
  case 0x142:
    if (param_4 == 1) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x33535542;
      return;
    }
joined_r0x68034000:
    if (param_4 == 0) {
      *param_2 = 0x595244;
      return;
    }
    break;
  case 0x143:
    if (param_4 == 1) {
      *param_2 = 0x333033;
      return;
    }
    if (param_4 == 0) {
      *param_2 = 0x343034;
      return;
    }
    break;
  case 0x144:
    if (param_4 == 1) {
      param_2[1] = 0x54554f;
      *param_2 = 0x2058494d;
      return;
    }
    if (param_4 == 0) {
      param_2[1] = 0x4e4920;
      *param_2 = 0x454e494c;
      return;
    }
    break;
  case 0x145:
    goto joined_r0x68033dc6;
  case 0x146:
    if (param_4 == 1) goto LAB_6803418c;
    if (param_4 == 0) goto LAB_6803404c;
    break;
  case 0x147:
    if (_DAT_83ffb918 != 0) {
      thunk_EXT_FUN_0000e680(param_2,s_x_ld_8023e247 + 1,param_4 - 0xb);
      return;
    }
    goto LAB_68034180;
  case 0x148:
    if (_DAT_83ffb918 != 0) {
      thunk_EXT_FUN_0000e680(param_2,s__ld__ld_680345a4,param_4 + 1,param_4 + 2);
      return;
    }
LAB_68034180:
    *param_2 = 0x2d2d2d;
    return;
  case 0x1c3:
    goto joined_r0x68033db6;
  case 0x1c5:
    goto joined_r0x68033db6;
  case 0x1c6:
    if (param_4 == 2) {
      *(undefined1 *)(param_2 + 2) = 0;
      param_2[1] = 0x454c424d;
      *param_2 = 0x45534e45;
      return;
    }
    if (param_4 == 1) {
      param_2[1] = 0x474e49;
      *param_2 = 0x4b434142;
      return;
    }
    if (param_4 == 0) {
      *(undefined2 *)(param_2 + 1) = 0x4c;
      *param_2 = 0x594e4956;
      return;
    }
    break;
  case 0x1c7:
                    /* "%ldms" */
    thunk_EXT_FUN_0000e680(param_2,s__ldms_6803459c,param_4);
    return;
  case 0x1c8:
    goto joined_r0x68033db6;
  case 0x1ca:
    if (param_4 == 1) {
      *(undefined4 *)((int)param_2 + 3) = 0x316e69;
      *param_2 = 0x6974614c;
      return;
    }
    if (param_4 == 0) {
      *(undefined4 *)((int)param_2 + 7) = 0x657479;
      param_2[1] = 0x79422d69;
      *param_2 = 0x746c754d;
      return;
    }
    break;
  case 0x1cb:
    if (param_4 == 0) {
      *(undefined4 *)((int)param_2 + 3) = 0x454c47;
      *param_2 = 0x47474f54;
      return;
    }
    if (param_4 == 1) {
      *(undefined1 *)(param_2 + 1) = 0;
      *param_2 = 0x45544147;
      return;
    }
    if (param_4 == 2) {
      param_2[1] = 0x484755;
      *param_2 = 0x4f524854;
      return;
    }
    break;
  case 0x1cc:
joined_r0x68033db6:
    if (param_4 == 1) {
switchD_68033bba_caseD_0:
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined2 *)param_2 = 0x4e4f;
      return;
    }
    if (param_4 == 0) {
switchD_68033be6_caseD_0:
      *param_2 = 0x46464f;
      return;
    }
    break;
  case 0x1cd:
joined_r0x68033dc6:
    if (param_4 != 1) {
joined_r0x68033dcc:
      if (param_4 != 0) {
        return;
      }
      goto switchD_68033bba_caseD_0;
    }
    goto switchD_68033be6_caseD_0;
  case 0x1ce:
    if (param_4 != 1) {
      if (param_4 != 0) {
        return;
      }
      goto LAB_68034140;
    }
    *(undefined1 *)(param_2 + 1) = 0;
LAB_680342b4:
    *param_2 = 0x70696b53;
    return;
  case 0x1cf:
    if (4 < param_4) {
      param_4 = 0;
    }
    if ((param_4 != 0) || (_DAT_83ffb908 == 0)) {
      thunk_EXT_FUN_0000f4a8(param_2,(&DAT_68034588)[param_4]);
      return;
    }
    goto LAB_68034170;
  case 0x1d0:
    if (5 < param_4) {
      param_4 = 0;
    }
    if ((param_4 != 1) || (_DAT_83ffb908 == 0)) {
      thunk_EXT_FUN_0000f4a8(param_2,(&DAT_68034570)[param_4]);
      return;
    }
LAB_68034170:
    *(undefined2 *)(param_2 + 1) = 0x29;
    *param_2 = 0x59524428;
    return;
  case 0x1d4:
    thunk_EXT_FUN_0000e680(param_2,s__d__ddB_68034568,(int)param_4 / 10,(int)param_4 % 10);
    return;
  case 0x1d6:
    break;
  }
  return;
switchD_68033730_caseD_a:
  thunk_EXT_FUN_0000e680(param_2,s_x_ld_8023e247 + 1,param_4);
  return;
}

