
/* ==== FUN_1002d94e @ 1002d94e ==== 
 * signature: undefined4 __cdecl FUN_1002d94e(short param_1, LPCSTR param_2, LPSTR param_3, uint param_4, int * param_5, HINSTANCE param_6)
 * body: 1002d94e-1002d9be
 */

undefined4 __cdecl
FUN_1002d94e(short param_1,LPCSTR param_2,LPSTR param_3,uint param_4,int *param_5,HINSTANCE param_6)

{
  undefined4 local_8;
  
  if ((param_2 == (LPCSTR)0x0) || (*param_2 == '\0')) {
    local_8 = FUN_1002d8a0(param_1,param_3,param_4,param_5,param_6);
  }
  else {
    local_8 = FUN_1002d7f3(param_2,(int)param_3,param_4,param_5,param_6);
  }
  return local_8;
}


