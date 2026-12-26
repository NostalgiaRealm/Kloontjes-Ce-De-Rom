
/* ==== FUN_10019470 @ 10019470 ==== 
 * signature: int __thiscall FUN_10019470(void * this, int * param_1)
 * body: 10019470-1001949c
 */

int __thiscall FUN_10019470(void *this,int *param_1)

{
  int iVar1;
  
  do {
    iVar1 = FUN_100229e0((int *)((int)this + 0x28),param_1);
    if (iVar1 != 0) {
      return (int)this;
    }
    this = *(void **)((int)this + 0x18);
  } while (this != (void *)0x0);
  return 0;
}


