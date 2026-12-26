
/* ==== FUN_10012b89 @ 10012b89 ==== 
 * signature: char * __cdecl FUN_10012b89(undefined4 * param_1, char * param_2, uint param_3)
 * body: 10012b89-10012be8
 */

char * __cdecl FUN_10012b89(undefined4 *param_1,char *param_2,uint param_3)

{
  char local_2c [24];
  int local_14;
  int local_10;
  
  FUN_10015796(*param_1,param_1[1],&local_14,local_2c);
  FUN_10015718(param_2 + (local_14 == 0x2d),local_10 + param_3,(int)&local_14);
  FUN_10012acb(param_2,param_3,&local_14,'\0');
  return param_2;
}


