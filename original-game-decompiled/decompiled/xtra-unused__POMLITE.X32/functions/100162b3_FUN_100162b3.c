
/* ==== FUN_100162b3 @ 100162b3 ==== 
 * signature: undefined4 * __fastcall FUN_100162b3(undefined4 * param_1)
 * body: 100162b3-100162ce
 */

undefined4 * __fastcall FUN_100162b3(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  param_1[1] = 0;
  pvVar1 = FUN_1001ead4();
  *param_1 = *(undefined4 *)((int)pvVar1 + 0x10);
  *(undefined4 *)((int)pvVar1 + 0x10) = param_1;
  return param_1;
}


