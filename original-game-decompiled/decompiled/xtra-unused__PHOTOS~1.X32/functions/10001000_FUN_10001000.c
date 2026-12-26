
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __fastcall FUN_10001000(undefined4 * param_1)
 * body: 10001000-1000101e
 */

undefined4 * __fastcall FUN_10001000(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[6] = 0;
  param_1[7] = 0x40520000;
  param_1[10] = 0;
  return param_1;
}


