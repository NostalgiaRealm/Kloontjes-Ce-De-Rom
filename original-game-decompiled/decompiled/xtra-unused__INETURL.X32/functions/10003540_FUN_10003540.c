
/* ==== FUN_10003540 @ 10003540 ==== 
 * signature: int __thiscall FUN_10003540(void * this, undefined1 * param_1, int param_2, undefined4 * param_3, size_t * param_4, int param_5)
 * body: 10003540-100035f5
 */

int __thiscall
FUN_10003540(void *this,undefined1 *param_1,int param_2,undefined4 *param_3,size_t *param_4,
            int param_5)

{
  int iVar1;
  size_t _MaxCount;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t *psVar5;
  undefined4 *puVar6;
  
  iVar4 = 0;
  if (0 < param_2) {
    do {
      iVar2 = FUN_10001300(this,param_1 + iVar4,1);
      if (iVar2 < 1) {
        *param_1 = 0;
        return 0;
      }
      iVar2 = 0;
      if (0 < param_5) {
        iVar1 = iVar4 + 1;
        psVar5 = param_4;
        puVar6 = param_3;
        do {
          _MaxCount = *psVar5;
          if ((int)_MaxCount <= iVar1) {
            iVar3 = _strncmp(param_1 + (iVar4 - _MaxCount) + 1,(char *)*puVar6,_MaxCount);
            if (iVar3 == 0) {
              param_1[iVar1] = 0;
              return iVar1;
            }
          }
          puVar6 = puVar6 + 1;
          psVar5 = psVar5 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_5);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  param_1[iVar4] = 0;
  return iVar4;
}


