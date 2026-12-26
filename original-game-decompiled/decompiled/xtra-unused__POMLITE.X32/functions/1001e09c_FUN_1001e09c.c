
/* ==== FUN_1001e09c @ 1001e09c ==== 
 * signature: undefined4 * __fastcall FUN_1001e09c(undefined4 * param_1)
 * body: 1001e09c-1001e0b7
 */

undefined4 * __fastcall FUN_1001e09c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffff;
    puVar2 = puVar2 + 1;
  }
  param_1[0x15] = 1;
  return param_1;
}


