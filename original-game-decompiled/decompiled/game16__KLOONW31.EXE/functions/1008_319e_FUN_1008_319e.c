
/* ==== FUN_1008_319e @ 1008:319e ==== 
 * signature: undefined __cdecl16far FUN_1008_319e(uint * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
 * body: 1008:319e-1008:31ce;1008:31d0-1008:3210
 */

void __cdecl16far
FUN_1008_319e(uint *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4,int param_5,
             uint param_6,int param_7)

{
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1008_2dd0((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  else if ((param_5 == 0x66) || (param_5 == 0x46)) {
    FUN_1008_2fa2((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6);
  }
  else {
    FUN_1008_311e((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  return;
}


