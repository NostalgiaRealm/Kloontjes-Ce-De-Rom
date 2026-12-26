
/* ==== FUN_10005180 @ 10005180 ==== 
 * signature: undefined __cdecl FUN_10005180(LPVOID param_1)
 * body: 10005180-100051dc
 */

void __cdecl FUN_10005180(LPVOID param_1)

{
  HANDLE pvVar1;
  
  if (*(int *)((int)param_1 + 0x1d74) == 0) {
    *(undefined4 *)((int)param_1 + 0x1d74) = 1;
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10005140,param_1,0,
                          (LPDWORD)((int)param_1 + 0x1d70));
    *(HANDLE *)((int)param_1 + 0x1d6c) = pvVar1;
    if (pvVar1 == (HANDLE)0x0) {
      *(int *)((int)param_1 + 0x18) = -0x7ffbefbd;
      *(undefined4 *)((int)param_1 + 0x1d74) = 0;
      FUN_10004af0(0,(char *)0x0,(int *)((int)param_1 + 0x18));
    }
  }
  return;
}


