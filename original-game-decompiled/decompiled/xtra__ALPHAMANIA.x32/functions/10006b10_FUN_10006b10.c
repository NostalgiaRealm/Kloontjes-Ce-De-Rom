
/* ==== FUN_10006b10 @ 10006b10 ==== 
 * signature: undefined __thiscall FUN_10006b10(void * this, int * param_1, int * param_2)
 * body: 10006b10-10006b4e
 */

void __thiscall FUN_10006b10(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *param_1;
    iVar2 = *param_2;
    (**(code **)(**(int **)((int)this + 8) + 0x48))
              (*(int **)((int)this + 8),*(undefined4 *)((int)this + 0x20),param_1,param_2);
    if (iVar1 != 0) {
      *param_1 = iVar1;
    }
    if (iVar2 != 0) {
      *param_2 = iVar2;
    }
    this = *(void **)((int)this + 4);
  } while (this != (void *)0x0);
  return;
}


