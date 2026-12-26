
/* ==== FUN_0043c4e3 @ 0043c4e3 ==== 
 * signature: undefined4 __stdcall FUN_0043c4e3(ushort * param_1, undefined4 param_2)
 * body: 0043c4e3-0043c567
 */

undefined4 FUN_0043c4e3(ushort *param_1,undefined4 param_2)

{
  short sVar1;
  undefined2 extraout_var;
  undefined4 local_8;
  
  local_8 = 0;
  (*DAT_00532724)(*DAT_00532760,1);
  sVar1 = (*DAT_00532774)(*DAT_00532760,CONCAT22(extraout_var,*param_1));
  if (((sVar1 == 0) && (sVar1 = (*DAT_00532758)(*DAT_00532760,param_2,&local_8), sVar1 == 0)) &&
     (sVar1 = (*DAT_00532768)(*DAT_00532760,local_8,*param_1,0), sVar1 == 0)) {
    param_1[1] = 1;
    return local_8;
  }
  FUN_0043c2c6(param_1);
  return local_8;
}


