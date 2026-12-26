
/* ==== FUN_1001581f @ 1001581f ==== 
 * signature: char * __cdecl FUN_1001581f(undefined4 * param_1, char * param_2, uint param_3)
 * body: 1001581f-1001587e
 */

char * __cdecl FUN_1001581f(undefined4 *param_1,char *param_2,uint param_3)

{
  char local_2c [24];
  int local_14;
  int local_10;
  
  FUN_1001824e(*param_1,param_1[1],&local_14,local_2c);
  FUN_100181d0(param_2 + (local_14 == 0x2d),local_10 + param_3,(int)&local_14);
  FUN_10015761(param_2,param_3,&local_14,'\0');
  return param_2;
}


