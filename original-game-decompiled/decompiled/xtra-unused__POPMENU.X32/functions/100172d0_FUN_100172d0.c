
/* ==== FUN_100172d0 @ 100172d0 ==== 
 * signature: undefined __cdecl FUN_100172d0(uint * param_1)
 * body: 100172d0-10017321
 */

void __cdecl FUN_100172d0(uint *param_1)

{
  *param_1 = (*param_1 >> 8 & 0xff00) + (*param_1 & 0xff00) * 0x100 + (*param_1 >> 0x18) +
             *param_1 * 0x1000000;
  return;
}


