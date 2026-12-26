
/* ==== FUN_004d6e52 @ 004d6e52 ==== 
 * signature: undefined __stdcall FUN_004d6e52(int * param_1, LPRECT param_2)
 * body: 004d6e52-004d6e9c
 */

void FUN_004d6e52(int *param_1,LPRECT param_2)

{
  HRGN hrgn;
  
  hrgn = *(HRGN *)(*param_1 + 10);
  if (((hrgn == (HRGN)0x0) || (hrgn == DAT_0052addc)) || (hrgn == DAT_0052ade0)) {
    FUN_0040c736((short *)(*param_1 + 2),&param_2->left);
  }
  else {
    GetRgnBox(hrgn,param_2);
    FUN_0040c75b(&param_2->left,(undefined2 *)(*param_1 + 2));
  }
  return;
}


