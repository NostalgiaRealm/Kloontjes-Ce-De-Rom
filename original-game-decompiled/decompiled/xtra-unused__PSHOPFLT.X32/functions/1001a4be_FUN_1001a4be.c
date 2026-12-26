
/* ==== FUN_1001a4be @ 1001a4be ==== 
 * signature: char * __cdecl FUN_1001a4be(uint param_1, char * param_2, uint param_3)
 * body: 1001a4be-1001a4e7
 */

char * __cdecl FUN_1001a4be(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_1001a45e(param_1,param_2,param_3,iVar1);
  return param_2;
}


