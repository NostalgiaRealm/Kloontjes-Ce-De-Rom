
/* ==== FUN_004a36ee @ 004a36ee ==== 
 * signature: int __stdcall FUN_004a36ee(int * param_1, undefined4 param_2, uint param_3)
 * body: 004a36ee-004a3741
 */

int FUN_004a36ee(int *param_1,undefined4 param_2,uint param_3)

{
  FUN_004a314c();
  if ((param_3 & 0x8000) == 0) {
    param_3 = param_3 | 2;
  }
  DAT_005317df = '\x01' - ((param_3 & 0x10000) == 0);
  DAT_00531748 = '\x01' - ((param_3 & 0x4000) == 0);
  FUN_004a4a1b(param_1,param_2,0,param_3);
  return -(uint)(DAT_0052e600 == 0);
}


