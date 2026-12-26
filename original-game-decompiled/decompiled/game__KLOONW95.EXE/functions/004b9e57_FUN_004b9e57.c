
/* ==== FUN_004b9e57 @ 004b9e57 ==== 
 * signature: int __stdcall FUN_004b9e57(int * param_1)
 * body: 004b9e57-004b9e7e
 */

int FUN_004b9e57(int *param_1)

{
  if (*param_1 != 0x50415448) {
    FUN_004badce(param_1,(byte *)0x0,2,0x104);
  }
  return *(short *)((int)param_1 + 0xe) + 0x12 + (int)param_1;
}


