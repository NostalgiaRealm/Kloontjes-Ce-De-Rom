
/* ==== FUN_1000bdf0 @ 1000bdf0 ==== 
 * signature: undefined4 __cdecl FUN_1000bdf0(uint param_1, HANDLE param_2)
 * body: 1000bdf0-1000be92
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000bdf0(uint param_1,HANDLE param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < DAT_100164bc) {
    piVar1 = (int *)((int)&DAT_10016380 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    if (*(int *)(*piVar1 + iVar2) == -1) {
      if (DAT_10013634 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else if (param_1 == 1) {
          SetStdHandle(0xfffffff5,param_2);
        }
        else if (param_1 == 2) {
          SetStdHandle(0xfffffff4,param_2);
        }
      }
      *(HANDLE *)(*piVar1 + iVar2) = param_2;
      return 0;
    }
  }
  _DAT_10013bf8 = 9;
  _DAT_10013bfc = 0;
  return 0xffffffff;
}


