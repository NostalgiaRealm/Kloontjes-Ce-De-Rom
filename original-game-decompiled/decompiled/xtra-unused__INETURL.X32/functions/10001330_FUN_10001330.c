
/* ==== FUN_10001330 @ 10001330 ==== 
 * signature: int __thiscall FUN_10001330(void * this, undefined1 * param_1, int param_2)
 * body: 10001330-10001384
 */

int __thiscall FUN_10001330(void *this,undefined1 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2 + -1) {
    do {
      iVar1 = FUN_10001300(this,param_1 + iVar2,1);
      if (iVar1 < 1) {
        *param_1 = 0;
        return 0;
      }
      if (param_1[iVar2] == '\n') {
        if (param_1[iVar2 + -1] == '\r') {
          iVar2 = iVar2 + -1;
        }
        break;
      }
      iVar2 = iVar2 + iVar1;
    } while (iVar2 < param_2 + -1);
  }
  param_1[iVar2] = 0;
  return iVar2;
}


