
/* ==== FUN_100050e0 @ 100050e0 ==== 
 * signature: undefined __cdecl FUN_100050e0(LPVOID param_1)
 * body: 100050e0-1000513c
 */

void __cdecl FUN_100050e0(LPVOID param_1)

{
  HANDLE pvVar1;
  
  if (*(int *)((int)param_1 + 0x1d74) == 0) {
    *(undefined4 *)((int)param_1 + 0x1d74) = 1;
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_100050b0,param_1,0,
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


