
/* ==== FUN_1001b947 @ 1001b947 ==== 
 * signature: undefined4 __thiscall FUN_1001b947(void * this, int param_1)
 * body: 1001b947-1001b969
 */

undefined4 __thiscall FUN_1001b947(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)this)();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_1) break;
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  return 1;
}


