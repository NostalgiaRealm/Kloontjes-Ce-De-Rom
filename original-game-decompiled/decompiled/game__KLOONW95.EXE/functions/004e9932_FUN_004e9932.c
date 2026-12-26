
/* ==== FUN_004e9932 @ 004e9932 ==== 
 * signature: int __stdcall FUN_004e9932(byte * param_1, uint param_2, undefined2 * param_3)
 * body: 004e9932-004e996f
 */

int FUN_004e9932(byte *param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  int local_10 [3];
  
  FUN_004e9749(local_10);
  iVar1 = FUN_004e975e(local_10,param_1,param_3,param_2 / 0x22 << 6,1,0x10);
  return iVar1 * 2;
}


