
/* ==== FUN_100267d3 @ 100267d3 ==== 
 * signature: int __cdecl FUN_100267d3(uint * param_1)
 * body: 100267d3-10026808
 */

int __cdecl FUN_100267d3(uint *param_1)

{
  return (uint)*(byte *)((int)param_1 + 1) * 0x100 + (*param_1 >> 0x10 & 0xff) * 0x10000 +
         (uint)(byte)*param_1;
}


