
/* ==== FUN_10007fc0 @ 10007fc0 ==== 
 * signature: uint __stdcall FUN_10007fc0(undefined4 * param_1, LPCVOID param_2, DWORD * param_3)
 * body: 10007fc0-10007ffa
 */

uint FUN_10007fc0(undefined4 *param_1,LPCVOID param_2,DWORD *param_3)

{
  BOOL BVar1;
  DWORD local_4;
  
  BVar1 = WriteFile((HANDLE)*param_1,param_2,*param_3,&local_4,(LPOVERLAPPED)0x0);
  *param_3 = local_4;
  return -(uint)(BVar1 == 0) & 0x80040014;
}


