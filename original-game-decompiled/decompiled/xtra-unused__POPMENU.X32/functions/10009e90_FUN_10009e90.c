
/* ==== FUN_10009e90 @ 10009e90 ==== 
 * signature: undefined __cdecl FUN_10009e90(ushort * param_1)
 * body: 10009e90-10009ec4
 */

void __cdecl FUN_10009e90(ushort *param_1)

{
  *param_1 = *param_1 * 0x100 + (*param_1 >> 8);
  return;
}


