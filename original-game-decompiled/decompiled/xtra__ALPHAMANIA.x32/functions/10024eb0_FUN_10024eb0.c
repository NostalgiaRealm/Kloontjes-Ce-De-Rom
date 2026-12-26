
/* ==== FUN_10024eb0 @ 10024eb0 ==== 
 * signature: undefined __thiscall FUN_10024eb0(void * this, int param_1)
 * body: 10024eb0-10024ef3
 */

void __thiscall FUN_10024eb0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_4;
  
  do {
    if (*(int *)((int)this + 8) == param_1) {
      iVar2 = 0;
      local_4 = 0;
      do {
        piVar1 = *(int **)(*(int *)((int)this + 8) + 0x48 + iVar2);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(&local_4);
        }
        iVar2 = iVar2 + 4;
      } while (iVar2 < 8);
      return;
    }
    this = *(void **)((int)this + 4);
  } while (this != (void *)0x0);
  return;
}


