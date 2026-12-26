
/* ==== FUN_10005e70 @ 10005e70 ==== 
 * signature: int __stdcall FUN_10005e70(int param_1, int param_2)
 * body: 10005e70-10005f3f;10005f57-1000636c
 */

int FUN_10005e70(int param_1,int param_2)

{
  bool bVar1;
  HINSTANCE pHVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005f40;
  *unaff_FS_OFFSET = &local_10;
  bVar1 = false;
  local_14 = 0;
  if (*(int *)(param_2 + 8) == 0) {
    pHVar2 = (HINSTANCE)FUN_10006510();
    iVar3 = FUN_10006670(pHVar2);
    if (iVar3 == 0) {
      local_14 = -0x7ffbfffe;
    }
    if (local_14 == 0) {
      puVar4 = operator_new(0xf0);
      local_8 = 0;
      puVar5 = (undefined4 *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        puVar5 = FUN_10006570(puVar4);
      }
      local_8 = 0xffffffff;
      *(undefined4 **)(*(int *)(param_1 + 4) + 0x34) = puVar5;
      if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
        local_14 = -0x7ffbfffe;
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
    bVar1 = true;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0;
  }
  else if (*(int *)(param_2 + 8) == 1) {
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x34);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10006580(puVar4);
      FUN_1000b830(puVar4);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x38);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10006580(puVar4);
      FUN_1000b830(puVar4);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x40));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x44));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x48));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x4c));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x54));
    bVar1 = true;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0;
  }
  if (bVar1) goto switchD_1000609a_default;
  bVar1 = false;
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_2 + 8) == 2) {
      FUN_10001000(*(int *)(param_1 + 4),param_2);
    }
    else {
      if (*(int *)(param_2 + 8) != 3) goto LAB_1000606e;
      thunk_FUN_10006800();
    }
    bVar1 = true;
  }
LAB_1000606e:
  if (((!bVar1) && (iVar3 = *(int *)(param_1 + 4), iVar3 != 0)) && (*(int *)(iVar3 + 0x34) != 0)) {
    switch(*(undefined4 *)(param_2 + 8)) {
    case 4:
      local_14 = FUN_10001070(iVar3,param_2);
      break;
    case 5:
      FUN_10001410(iVar3);
      break;
    case 6:
      FUN_10001480(iVar3);
      break;
    case 7:
      FUN_10004750(iVar3,param_2);
      break;
    case 8:
      FUN_10001510(iVar3);
      break;
    case 9:
      FUN_10001570(iVar3,param_2);
      break;
    case 10:
      FUN_100015f0(iVar3,param_2);
      break;
    case 0xb:
      FUN_10001670(iVar3,param_2);
      break;
    case 0xc:
      FUN_10001700(iVar3);
      break;
    case 0xd:
      FUN_100017f0(iVar3,param_2);
      break;
    case 0xe:
      FUN_10001880(iVar3);
      break;
    case 0xf:
      FUN_10001970(iVar3,param_2);
      break;
    case 0x10:
      FUN_10001a30(iVar3);
      break;
    case 0x11:
      FUN_10001b60(iVar3,param_2);
      break;
    case 0x12:
      FUN_10001c90(iVar3);
      break;
    case 0x13:
      FUN_10001dc0(iVar3,param_2);
      break;
    case 0x14:
      FUN_10001ee0(iVar3,param_2);
      break;
    case 0x15:
      FUN_10002000(iVar3,param_2);
      break;
    case 0x16:
      FUN_10002090(iVar3);
      break;
    case 0x17:
      FUN_100021d0(iVar3,param_2);
      break;
    case 0x18:
      FUN_100022b0(iVar3,param_2);
      break;
    case 0x19:
      FUN_10002380(iVar3,param_2);
      break;
    case 0x1a:
      FUN_100024f0(iVar3,param_2);
      break;
    case 0x1b:
      FUN_10002670(iVar3,param_2);
      break;
    case 0x1c:
      FUN_10002860(iVar3,param_2);
      break;
    case 0x1d:
      FUN_100028f0(iVar3);
      break;
    case 0x1e:
      FUN_10002a50(iVar3,param_2);
      break;
    case 0x1f:
      FUN_10002b10(iVar3,param_2);
      break;
    case 0x20:
      FUN_10002be0(iVar3);
      break;
    case 0x21:
      FUN_10002d60(iVar3,param_2);
      break;
    case 0x22:
      FUN_10002e10(iVar3);
      break;
    case 0x23:
      FUN_10002f40(iVar3,param_2);
      break;
    case 0x24:
      FUN_10003000(iVar3);
      break;
    case 0x25:
      FUN_10003160(iVar3,param_2);
      break;
    case 0x26:
      FUN_100031f0(iVar3);
      break;
    case 0x27:
      FUN_10003210(iVar3,param_2);
      break;
    case 0x28:
      FUN_10003270(iVar3,param_2);
      break;
    case 0x29:
      FUN_100033a0(iVar3,param_2);
      break;
    case 0x2a:
      FUN_10003470(iVar3);
      break;
    case 0x2b:
      FUN_100035e0(iVar3);
      break;
    case 0x2c:
      FUN_10003600(iVar3);
      break;
    case 0x2d:
      FUN_10003620(iVar3,param_2);
      break;
    case 0x2e:
      FUN_100036b0(iVar3);
      break;
    case 0x2f:
      FUN_10003810(iVar3,param_2);
      break;
    case 0x30:
      FUN_100038a0(iVar3);
      break;
    case 0x31:
      FUN_10003a00(iVar3);
      break;
    case 0x32:
      FUN_10003b70(iVar3,param_2);
      break;
    case 0x33:
      FUN_10003c10(iVar3);
      break;
    case 0x34:
      FUN_10003d40(iVar3,param_2);
      break;
    case 0x35:
      FUN_10003de0(iVar3);
      break;
    case 0x36:
      FUN_10003f10(iVar3,param_2);
      break;
    case 0x37:
      FUN_10003fb0(iVar3);
      break;
    case 0x38:
      FUN_100040e0(iVar3,param_2);
      break;
    case 0x39:
      FUN_10004180(iVar3);
      break;
    case 0x3a:
      FUN_100042b0(iVar3,param_2);
      break;
    case 0x3b:
      FUN_10004350(iVar3);
      break;
    case 0x3c:
      FUN_10004480(iVar3,param_2);
      break;
    case 0x3d:
      FUN_10004520(iVar3);
      break;
    case 0x3e:
      FUN_10004650(iVar3);
      break;
    case 0x3f:
      FUN_100046d0(iVar3);
      break;
    case 0x40:
      FUN_100047b0(iVar3,param_2);
    }
  }
switchD_1000609a_default:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


