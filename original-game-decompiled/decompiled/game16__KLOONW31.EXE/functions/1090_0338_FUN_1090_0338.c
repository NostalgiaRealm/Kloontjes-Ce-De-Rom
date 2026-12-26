
/* ==== FUN_1090_0338 @ 1090:0338 ==== 
 * signature: int __stdcall16far FUN_1090_0338(uint param_1, int * param_2)
 * body: 1090:0338-1090:0364
 */

int __stdcall16far FUN_1090_0338(uint param_1,int *param_2)

{
  return (((int *)param_2)[2] - *param_2) * (param_1 & 0x7fff);
}


