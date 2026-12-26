
/* ==== FUN_004a9e28 @ 004a9e28 ==== 
 * signature: undefined __stdcall FUN_004a9e28(int * param_1, short param_2, ushort * param_3)
 * body: 004a9e28-004a9e4e
 */

void FUN_004a9e28(int *param_1,short param_2,ushort *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_004a995f(*param_1,param_2);
  *param_3 = (ushort)pbVar1[(ushort)(*pbVar1 + 1)];
  return;
}


