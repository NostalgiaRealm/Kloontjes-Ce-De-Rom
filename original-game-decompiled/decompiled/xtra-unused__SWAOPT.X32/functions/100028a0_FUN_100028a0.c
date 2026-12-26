
/* ==== FUN_100028a0 @ 100028a0 ==== 
 * signature: undefined FUN_100028a0(void)
 * body: 100028a0-100028f8
 */

void __thiscall FUN_100028a0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = 0x10;
  puVar2 = param_2;
  puVar3 = param_1;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  puVar2 = param_2 + 0x11;
  puVar3 = param_1 + 0x11;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x51;
  puVar3 = param_1 + 0x51;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  *param_1 = &PTR_FUN_10014030;
  return;
}


