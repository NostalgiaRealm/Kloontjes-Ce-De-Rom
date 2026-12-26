
/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: undefined __thiscall FUN_100012c0(void * this, LPCSTR param_1, int param_2)
 * body: 100012c0-100012ec
 */

void __thiscall FUN_100012c0(void *this,LPCSTR param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = lstrlenA(param_1);
  }
  (*DAT_10011d34)(*(undefined4 *)((int)this + 0x1c0),param_1,param_2,0);
  return;
}


