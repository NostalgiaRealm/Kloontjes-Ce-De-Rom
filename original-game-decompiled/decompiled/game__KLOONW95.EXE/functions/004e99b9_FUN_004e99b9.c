
/* ==== FUN_004e99b9 @ 004e99b9 ==== 
 * signature: int __stdcall FUN_004e99b9(byte * param_1, uint param_2, undefined2 * param_3)
 * body: 004e99b9-004e9a23
 */

int FUN_004e99b9(byte *param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  uint uVar2;
  int local_10 [3];
  
  FUN_004e9749(local_10);
  uVar1 = FUN_004e975e(local_10,param_1,param_3,param_2 / 0x22 << 6,1,0x10);
  for (uVar2 = uVar1 >> 7; uVar2 != 0; uVar2 = uVar2 - 1) {
    FUN_004e9970(param_3);
    param_3 = param_3 + 0x80;
  }
  return uVar1 * 2;
}


