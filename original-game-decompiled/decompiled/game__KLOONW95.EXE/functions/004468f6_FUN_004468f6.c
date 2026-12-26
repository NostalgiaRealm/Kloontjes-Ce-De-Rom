
/* ==== FUN_004468f6 @ 004468f6 ==== 
 * signature: int __stdcall FUN_004468f6(short * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 004468f6-0044693e
 */

int FUN_004468f6(short *param_1,undefined4 *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar2 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar2 == 0) {
    local_8 = CONCAT22((short)param_2[1],(short)*param_2);
    sVar1 = FUN_0045fdce(local_8,param_3);
    iVar2 = (int)sVar1;
    FUN_0044abc6((int)local_40);
  }
  return iVar2;
}


