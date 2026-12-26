
/* ==== FUN_15d0_4f24 @ 15d0:4f24 ==== 
 * signature: undefined __stdcall16far FUN_15d0_4f24(undefined4 param_1)
 * body: 15d0:4f24-15d0:4f5d;15d0:4fa6-15d0:4fcf;15d0:4fd2-15d0:507d
 */

void __stdcall16far FUN_15d0_4f24(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int local_8;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  bVar1 = *(byte *)(iVar3 + 0xc);
  *(uint *)(iVar3 + 0x36) = (uint)bVar1;
  *(uint *)(iVar3 + 0x34) = (uint)bVar1;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  switch(*(undefined1 *)(iVar3 + 10)) {
  case 1:
  case 2:
  case 0xb:
  case 0xc:
  case 0x11:
  case 0x15:
  case 0x20:
  case 0x21:
    local_8 = *(int *)(iVar3 + 0x2c) / (int)(uint)*(byte *)(iVar3 + 0xc);
    if (local_8 < 1) {
      local_8 = 1;
    }
    *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x2c) % local_8;
    goto switchD_15d0_4f59_caseD_5;
  case 3:
  case 4:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x13:
  case 0x1d:
  case 0x22:
    local_8 = *(int *)(iVar3 + 0x2e) / (int)(uint)*(byte *)(iVar3 + 0xc);
    if (local_8 < 1) {
      local_8 = 1;
    }
    iVar2 = *(int *)(iVar3 + 0x2e) % local_8;
    break;
  default:
    goto switchD_15d0_4f59_caseD_5;
  case 0x10:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x1e:
  case 0x1f:
  case 0x23:
  case 0x24:
    iVar2 = *(int *)(iVar3 + 0x2e);
    if (*(int *)(iVar3 + 0x2c) < iVar2) {
      iVar2 = *(int *)(iVar3 + 0x2c);
    }
    local_8 = iVar2 / (int)(uint)*(byte *)(iVar3 + 0xc);
    if (local_8 < 1) {
      local_8 = 1;
    }
    *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x2c) / local_8;
    *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x2c) % local_8;
    *(int *)(iVar3 + 0x36) = *(int *)(iVar3 + 0x2e) / local_8;
    iVar2 = *(int *)(iVar3 + 0x2e) % local_8;
  }
  *(int *)(iVar3 + 0x32) = iVar2;
switchD_15d0_4f59_caseD_5:
  *(undefined4 *)(iVar3 + 0x22) = 0x10000;
  *(int *)(iVar3 + 0x26) = local_8;
  FUN_15d0_4ef0(iVar3,uVar4);
  *(undefined2 *)(iVar3 + 0x14) = 1;
  *(undefined2 *)(iVar3 + 0x12) = 1;
  return;
}


