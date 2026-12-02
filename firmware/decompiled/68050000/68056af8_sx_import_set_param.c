// sx_import_set_param @ 0x68056af8 (22 bytes)
// Setter used by the SP-404SX PAD_INFO importer

/* Setter used by the SP-404SX PAD_INFO importer */

void sx_import_set_param(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  switch(param_2) {
  case 10:
    *(uint *)(param_1 + 0x7c14) = param_3;
    return;
  case 0x17:
    *(uint *)(param_1 + 0x58) = (*(uint *)(param_1 + 0x58) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x18:
    *(uint *)(param_1 + 0x5c) = (*(uint *)(param_1 + 0x5c) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x19:
    *(uint *)(param_1 + 0x60) = (*(uint *)(param_1 + 0x60) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x1a:
    *(uint *)(param_1 + 100) = (*(uint *)(param_1 + 100) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x1b:
    *(uint *)(param_1 + 0x68) = (*(uint *)(param_1 + 0x68) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x1c:
    *(uint *)(param_1 + 0x6c) = (*(uint *)(param_1 + 0x6c) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x1d:
    *(uint *)(param_1 + 0x70) = (*(uint *)(param_1 + 0x70) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x1e:
    *(uint *)(param_1 + 0x74) = (*(uint *)(param_1 + 0x74) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x1f:
    *(uint *)(param_1 + 0x78) = (*(uint *)(param_1 + 0x78) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x20:
    *(uint *)(param_1 + 0x7c) = (*(uint *)(param_1 + 0x7c) & 0x1fffe) + (param_3 & 1);
    return;
  case 0x21:
    *(uint *)(param_1 + 0x58) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 0x58) & 1);
    return;
  case 0x22:
    *(uint *)(param_1 + 0x5c) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 0x5c) & 1);
    return;
  case 0x23:
    *(uint *)(param_1 + 0x60) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 0x60) & 1);
    return;
  case 0x24:
    *(uint *)(param_1 + 100) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 100) & 1);
    return;
  case 0x25:
    *(uint *)(param_1 + 0x68) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 0x68) & 1);
    return;
  case 0x26:
    *(uint *)(param_1 + 0x6c) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 0x6c) & 1);
    return;
  case 0x27:
    *(uint *)(param_1 + 0x70) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 0x70) & 1);
    return;
  case 0x28:
    *(uint *)(param_1 + 0x74) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 0x74) & 1);
    return;
  case 0x29:
    *(uint *)(param_1 + 0x78) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 0x78) & 1);
    return;
  case 0x2a:
    *(uint *)(param_1 + 0x7c) = (param_3 & 0xffff) * 2 + (*(uint *)(param_1 + 0x7c) & 1);
    return;
  case 0x66:
    *(uint *)(param_4 * 0xac + param_1 + 0x7cbc) = param_3;
    return;
  case 0x67:
    *(uint *)(param_4 * 0xac + param_1 + 0x7cc0) = param_3;
    return;
  case 0x68:
    *(uint *)(param_4 * 0xac + param_1 + 0x7cc4) = param_3;
    return;
  case 0x6a:
    *(uint *)(param_4 * 0xac + param_1 + 0x7ccc) = param_3;
    return;
  case 0x6b:
    *(uint *)(param_4 * 0xac + param_1 + 0x7cd0) = param_3;
    return;
  case 0x6e:
    *(uint *)(param_4 * 0xac + param_1 + 0x7cdc) = param_3;
    return;
  case 0x6f:
    *(uint *)(param_4 * 0xac + param_1 + 0x7ce0) = param_3;
    return;
  case 0x71:
    *(uint *)(param_4 * 0xac + param_1 + 0x7ce8) = param_3;
    return;
  case 0x72:
    *(uint *)(param_4 * 0xac + param_1 + 0x7cec) = param_3;
    return;
  case 0x75:
    *(uint *)(param_4 * 0xac + param_1 + 0x7cf8) = param_3;
    return;
  case 0x76:
    *(uint *)(param_4 * 0xac + param_1 + 0x7cfc) = param_3;
  }
  return;
}

