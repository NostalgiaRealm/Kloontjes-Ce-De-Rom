
/* ==== FUN_10001390 @ 10001390 ==== 
 * signature: int __thiscall FUN_10001390(void * this, undefined1 * param_1, int param_2, int param_3, void * param_4)
 * body: 10001390-10001410
 */

int __thiscall FUN_10001390(void *this,undefined1 *param_1,int param_2,int param_3,void *param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar3 = 0;
  pvVar2 = this;
  do {
    if (param_2 + -1 <= iVar3) break;
    iVar1 = FUN_10001300(this,param_1 + iVar3,1);
    if (iVar1 < 1) {
      *param_1 = 0;
      return 0;
    }
    if (((int)param_4 + -1 <= iVar3) && (pvVar2 = (void *)0x0, 0 < (int)param_4)) {
      do {
        if (*(char *)((param_3 - (int)pvVar2) + -1 + (int)param_4) != param_1[iVar3 - (int)pvVar2])
        break;
        pvVar2 = (void *)((int)pvVar2 + 1);
      } while ((int)pvVar2 < (int)param_4);
    }
    iVar3 = iVar3 + iVar1;
  } while (pvVar2 != param_4);
  param_1[iVar3] = 0;
  return iVar3;
}


