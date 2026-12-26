
/* ==== FUN_0048ce96 @ 0048ce96 ==== 
 * signature: bool __stdcall FUN_0048ce96(undefined4 param_1, int * param_2)
 * body: 0048ce96-0048cecf
 */

bool FUN_0048ce96(undefined4 param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  int local_c;
  undefined4 local_8;
  
  bVar2 = DAT_00534a6e != (int *)0x0;
  if (bVar2) {
    local_8 = param_1;
    local_c = 6;
    iVar1 = FUN_00478593(DAT_00534a6e,&local_c);
    *param_2 = iVar1;
  }
  return bVar2;
}


