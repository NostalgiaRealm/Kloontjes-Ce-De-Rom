
/* ==== FUN_10010b80 @ 10010b80 ==== 
 * signature: undefined FUN_10010b80(void)
 * body: 10010b80-10010c27
 */

undefined4 * __thiscall FUN_10010b80(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = auStack_10;
  iVar2 = 0x10;
  puVar3 = param_2;
  puVar4 = param_1;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_2 + 0x11;
  puVar4 = param_1 + 0x11;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2 + 0x51;
  puVar4 = param_1 + 0x51;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  *unaff_FS_OFFSET = uVar1;
  *param_1 = &PTR_FUN_100207a0;
  *param_1 = &PTR_FUN_100207d0;
  *param_1 = &PTR_FUN_10020c68;
  return param_1;
}


