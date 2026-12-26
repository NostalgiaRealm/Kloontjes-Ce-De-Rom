
/* ==== FUN_10002bec @ 10002bec ==== 
 * signature: int __cdecl FUN_10002bec(int param_1)
 * body: 10002bec-10002c54
 */

int __cdecl FUN_10002bec(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(&DAT_100110cc + *(int *)(param_1 + 0xc) * 4);
  lVar2 = __ftol();
  return (*(int *)(param_1 + 0x1c) + (int)lVar2) * iVar1;
}


