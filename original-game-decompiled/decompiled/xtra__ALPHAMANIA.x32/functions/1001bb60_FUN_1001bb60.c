
/* ==== FUN_1001bb60 @ 1001bb60 ==== 
 * signature: undefined4 __thiscall FUN_1001bb60(void * this, int param_1, int param_2)
 * body: 1001bb60-1001bb96
 */

undefined4 __thiscall FUN_1001bb60(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < param_2) {
    piVar2 = (int *)(param_1 + 8);
    do {
      if (*piVar2 == *(int *)((int)this + 0xc)) {
        return *(undefined4 *)(param_1 + iVar1 * 0xc);
      }
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return 0;
}


