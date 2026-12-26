
/* ==== FUN_10012a5d @ 10012a5d ==== 
 * signature: undefined1 * __cdecl FUN_10012a5d(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 10012a5d-10012aca
 */

undefined1 * __cdecl FUN_10012a5d(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  char local_2c [24];
  int local_14 [4];
  
  FUN_10015796(*param_1,param_1[1],local_14,local_2c);
  FUN_10015718(param_2 + (uint)(0 < param_3) + (uint)(local_14[0] == 0x2d),param_3 + 1,(int)local_14
              );
  FUN_10012980(param_2,param_3,param_4,local_14,'\0');
  return param_2;
}


