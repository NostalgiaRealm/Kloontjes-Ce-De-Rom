
/* ==== FUN_15c8_a94c @ 15c8:a94c ==== 
 * signature: undefined __stdcall16far FUN_15c8_a94c(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:a94c-15c8:a99d
 */

void __stdcall16far FUN_15c8_a94c(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  bVar1 = *(byte *)((int)(int *)piVar2 + 0xd);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  if ((bVar1 & 8) != 0) {
    FUN_1010_0338(*(int *)((int)param_1 + 10),(int)param_1[1],(int)((ulong)param_1[1] >> 0x10),
                  piVar2);
  }
  return;
}


