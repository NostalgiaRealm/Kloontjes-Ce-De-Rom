
/* ==== FUN_004a9ea1 @ 004a9ea1 ==== 
 * signature: undefined __stdcall FUN_004a9ea1(int * param_1, short param_2, byte * param_3)
 * body: 004a9ea1-004a9ec6
 */

void FUN_004a9ea1(int *param_1,short param_2,byte *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_004a995f(*param_1,param_2);
  *param_3 = pbVar1[(ushort)(*pbVar1 + 4)];
  return;
}


