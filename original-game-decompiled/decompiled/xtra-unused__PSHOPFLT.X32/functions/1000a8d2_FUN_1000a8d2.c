
/* ==== FUN_1000a8d2 @ 1000a8d2 ==== 
 * signature: ulonglong __cdecl FUN_1000a8d2(ushort * param_1, undefined2 * param_2)
 * body: 1000a8d2-1000a951
 */

ulonglong __cdecl FUN_1000a8d2(ushort *param_1,undefined2 *param_2)

{
  ulonglong uVar1;
  
  FUN_1000a2f7(*param_1);
  FUN_1000a2f7(param_1[1]);
  FUN_1000a2f7(param_1[2]);
  uVar1 = FUN_1000a325();
  *param_2 = (short)uVar1;
  return uVar1 & 0xffffffff00000000;
}


