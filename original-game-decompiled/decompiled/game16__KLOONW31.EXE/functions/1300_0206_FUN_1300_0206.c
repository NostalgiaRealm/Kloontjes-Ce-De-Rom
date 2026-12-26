
/* ==== FUN_1300_0206 @ 1300:0206 ==== 
 * signature: bool __stdcall16far FUN_1300_0206(int * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1300:0206-1300:021e;1300:0220-1300:0234
 */

bool __stdcall16far
FUN_1300_0206(int *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  bool bVar2;
  
  uVar1 = (undefined2)((ulong)param_4 >> 0x10);
  bVar2 = *(int *)((int)param_4 + 0xa4) != -1;
  if (bVar2) {
    *param_1 = *(int *)((int)param_4 + 0xa4) + 1;
  }
  else {
    *param_1 = 0;
  }
  return bVar2;
}


